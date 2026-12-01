#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <stdexcept>
using namespace std;

// Structure to store vendor details
struct Vendor
{
    string licenceNo;
    string zone;
    double fee;
};

// Class for Vendor Management
class VendorManagement
{
private:
    Vendor vendors[1000];
    int vendorCount;

    static int totalVendors;

    const string filename = "vendors.txt";

public:

    // Constructor
    VendorManagement()
    {
        vendorCount = 0;
        loadVendors();
    }

    // Load existing records from file
    void loadVendors()
    {
        ifstream file(filename);

        if (!file)
            return;

        vendorCount = 0;

        while (vendorCount < 1000 &&
               file >> vendors[vendorCount].licenceNo
                    >> vendors[vendorCount].zone
                    >> vendors[vendorCount].fee)
        {
            vendorCount++;
        }

        totalVendors = vendorCount;
        file.close();
    }

    // Check duplicate licence number
    bool isDuplicate(string licence)
    {
        for (int i = 0; i < vendorCount; i++)
        {
            if (vendors[i].licenceNo == licence)
                return true;
        }

        return false;
    }

    // Register new vendor
    void registerVendor()
    {
        try
        {
            if (vendorCount >= 1000)
                throw runtime_error("Vendor storage is full!");

            Vendor v;

            cout << "\nEnter Licence Number: ";
            cin >> v.licenceNo;

            if (isDuplicate(v.licenceNo))
            {
                throw runtime_error("Duplicate Licence Number!");
            }

            cout << "Enter Zone: ";
            cin >> v.zone;

            cout << "Enter Registration Fee: ";
            cin >> v.fee;

            if (cin.fail() || v.fee < 0)
            {
                cin.clear();
                cin.ignore(10000, '\n');
                throw runtime_error("Invalid fee amount!");
            }

            // Append record to file
            ofstream file(filename, ios::app);

            if (!file)
                throw runtime_error("Unable to open file!");

            file << v.licenceNo << " "
                 << v.zone << " "
                 << v.fee << endl;

            file.close();

            vendors[vendorCount] = v;
            vendorCount++;
            totalVendors++;

            cout << "\nVendor Registered Successfully!\n";
        }
        catch (const exception &e)
        {
            cout << "\nError: " << e.what() << endl;
        }
    }

    // Search vendor using licence number
    void searchVendor()
    {
        string licence;

        cout << "\nEnter Licence Number to Search: ";
        cin >> licence;

        for (int i = 0; i < vendorCount; i++)
        {
            if (vendors[i].licenceNo == licence)
            {
                cout << "\nVendor Found!\n";
                cout << "Licence Number: " << vendors[i].licenceNo << endl;
                cout << "Zone: " << vendors[i].zone << endl;
                cout << "Fee: Rs. " << vendors[i].fee << endl;
                return;
            }
        }

        cout << "\nVendor Not Found!\n";
    }

    // Display all vendors
    void displayAllVendors()
    {
        if (vendorCount == 0)
        {
            cout << "\nNo Vendor Records Found!\n";
            return;
        }

        cout << "\n";
        cout << left << setw(20) << "Licence Number"
             << setw(15) << "Zone"
             << "Fee (Rs.)" << endl;

        cout << "---------------------------------------------\n";

        for (int i = 0; i < vendorCount; i++)
        {
            cout << left << setw(20) << vendors[i].licenceNo
                 << setw(15) << vendors[i].zone
                 << vendors[i].fee << endl;
        }
    }

    // Display vendors zone-wise
    void displayByZone()
    {
        string searchZone;
        bool found = false;

        cout << "\nEnter Zone Name: ";
        cin >> searchZone;

        cout << "\nVendors in " << searchZone << ":\n";

        for (int i = 0; i < vendorCount; i++)
        {
            if (vendors[i].zone == searchZone)
            {
                cout << "Licence: " << vendors[i].licenceNo
                     << " | Fee: Rs. " << vendors[i].fee << endl;

                found = true;
            }
        }

        if (!found)
            cout << "No Vendors Found in This Zone!\n";
    }

    // Display total vendor count
    void displayTotalVendors()
    {
        cout << "\nTotal Registered Vendors: "
             << totalVendors << endl;
    }

    // Calculate total fee collection
    void totalFeeCollection()
    {
        double totalFee = 0;

        for (int i = 0; i < vendorCount; i++)
        {
            totalFee += vendors[i].fee;
        }

        cout << "\nTotal Fee Collected: Rs. "
             << fixed << setprecision(2)
             << totalFee << endl;
    }
};

// Initialize static member
int VendorManagement::totalVendors = 0;

// Main Function
int main()
{
    VendorManagement system;
    int choice;

    do
    {
        cout << "\n============================================\n";
        cout << " STREET VENDOR LICENCE & FEE REGISTRATION\n";
        cout << "============================================\n";

        cout << "1. Register New Vendor\n";
        cout << "2. Search Vendor by Licence Number\n";
        cout << "3. Display All Vendors\n";
        cout << "4. Display Vendors by Zone\n";
        cout << "5. Total Registered Vendors\n";
        cout << "6. Total Fee Collection\n";
        cout << "7. Exit\n";

        cout << "============================================\n";
        cout << "Enter Your Choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            system.registerVendor();
            break;

        case 2:
            system.searchVendor();
            break;

        case 3:
            system.displayAllVendors();
            break;

        case 4:
            system.displayByZone();
            break;

        case 5:
            system.displayTotalVendors();
            break;

        case 6:
            system.totalFeeCollection();
            break;

        case 7:
            cout << "\nThank You for Using the System!\n";
            break;

        default:
            cout << "\nInvalid Choice! Please Try Again.\n";
        }

    } while (choice != 7);

    return 0;
}
