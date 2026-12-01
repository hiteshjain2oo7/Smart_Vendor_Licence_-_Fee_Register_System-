[Uploading README_Street_Vendor.md…]()
# Smart_Vendor_Licence_-_Fee_Register_System-# Street Vendor Licence & Fee Registration System

A menu-driven **C++ console application** for managing street vendor
licence registrations and registration-fee records. The program stores
vendor details, supports searching and zone-wise viewing, and calculates
the total fee collection.

## Features

-   **Register New Vendor** -- Enter a licence number, zone, and
    registration fee.
-   **Duplicate Licence Check** -- Prevents registration when the
    licence number already exists.
-   **Search Vendor** -- Find a vendor using their licence number.
-   **Display All Vendors** -- View all saved vendor records in a
    formatted table.
-   **Display Vendors by Zone** -- List vendors registered in a selected
    zone.
-   **Total Registered Vendors** -- Display the total number of vendor
    records.
-   **Total Fee Collection** -- Calculate the sum of the registration
    fees stored in the records.
-   **File Handling** -- Save vendor records in `vendors.txt` and load
    them when the program starts.
-   **Exception Handling** -- Displays error messages for conditions
    such as duplicate licence numbers, invalid fee amounts, full
    storage, and file-opening failures.

## Technologies Used

-   C++
-   Standard C++ libraries: `iostream`, `fstream`, `string`, `iomanip`,
    and `stdexcept`
-   File handling for persistent record storage

## Concepts Demonstrated

-   Structures
-   Classes and objects
-   Encapsulation using private and public members
-   Static data members
-   Constructors
-   Arrays
-   Functions
-   File handling (`ifstream` and `ofstream`)
-   Exception handling (`try`, `throw`, and `catch`)
-   Input/output formatting using `iomanip`

## Requirements

-   A C++ compiler such as **G++**.
-   A terminal or code editor such as **Visual Studio Code**.

## How to Compile and Run

Save the source code as `app.cpp`.

### Windows (PowerShell / VS Code terminal)

Open the terminal in the project folder and run:

``` powershell
g++ app.cpp -o vendor_system
```

Then run:

``` powershell
.\vendor_system.exe
```

### Linux / macOS

``` bash
g++ app.cpp -o vendor_system
./vendor_system
```

If your source file has a different name, replace `app.cpp` in the
compile command with that filename.

## How to Use

When the program starts, it displays the following menu:

1.  Register New Vendor
2.  Search Vendor by Licence Number
3.  Display All Vendors
4.  Display Vendors by Zone
5.  Total Registered Vendors
6.  Total Fee Collection
7.  Exit

Enter the menu number for the operation you want to perform and follow
the prompts.

## Data Storage

Vendor records are stored in a text file named:

``` text
vendors.txt
```

Each record is written in this order:

``` text
licence_number zone fee
```

When the application starts, it reads the existing records from
`vendors.txt`. New registrations are appended to the file, so records
remain available after the program is closed, provided the file is kept
in the working directory.

## Project Structure

``` text
Street-Vendor-Licence-and-Fee-Registration/
├── app.cpp
├── vendors.txt        # Created when a vendor is registered
└── README.md
```

## Current Program Limits

-   The in-memory vendor array can hold up to **1,000 records**.
-   Licence numbers are checked for duplicates against the records
    loaded into the program.
-   The program accepts one-word licence numbers and zone names because
    it uses `cin` for input.
-   The program provides registration, searching, and display features;
    it does not currently provide vendor-record editing or deletion.

## Important Note

This is an educational console-based project. It is not connected to an
official government licensing portal or payment system. The fee total is
calculated from the vendor records stored by the application.

## Author

Add your name, course, and college details here if required.
