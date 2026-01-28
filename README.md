## Hotel Management System (C++ Console Application)

This is a console-based **Hotel Management System** written in C++.  
It manages customer and staff records, room booking and billing, food orders, travel services, and additional hotel services, all from a text-based menu.

### Features

- **Authentication**
  - Simple numeric password protection before entering the system (default password: `0000`).

- **Customer Management**
  - Add, search, update, delete customer records.
  - View all customer records.
  - Store customer information in `cusdata.txt` (ID, name, contact, address, room, stay dates, etc.).

- **Room Billing**
  - Different room types (Dormitory, 1BR Non-AC, 1BR AC, 2BR Non-AC).
  - Calculates room charges based on room type and number of days stayed.

- **Food Services**
  - Separate menus for:
    - Breakfast
    - Lunch
    - Snacks
    - Dinner
  - Each section supports multiple orders with quantity and running sub-total.

- **Travel Services**
  - Vehicle booking options (two-seater, three-seater, six-seater, luxury car).
  - Travel bill calculation based on days booked and selected service.

- **Other Services**
  - Extra services such as Wi-Fi, gym, spa, swimming pool.
  - Each service adds to the customer’s extra service bill.

- **Total Bill Generation**
  - Combines:
    - Room bill
    - Food bills (breakfast, lunch, snacks, dinner)
    - Other services
  - Adds GST (18%) and shows final total.

- **Staff Management**
  - Add, search, update, delete staff records.
  - View all staff records.
  - Store staff information in `sdata.txt`.

- **Staff Salary Calculation**
  - Roles supported:
    - Manager
    - Cook
    - Waiter
    - Sweeper
    - Security Guard
  - Calculates salary from:
    - Basic pay per day × days present
    - Allowances (TA, DA, HRA)
    - Deductions (PF, IT)
  - Stores net salary with the staff record.

- **About Hotel Section**
  - Static description of the sample hotel (Hotel Radhika Regency).

### Files in This Project

- `Project.cpp` – Main C++ source file containing all logic.
- `Project.exe` – Pre-built Windows executable (may need to be rebuilt on your machine).
- `FINAL DOCUMANTATION - pdf.docx` / `FINAL DOCUMANTATION - pdf.pdf` – Project documentation.
- `cusdata.txt` – Created at runtime; stores customer records (not included by default).
- `sdata.txt` – Created at runtime; stores staff records (not included by default).

### Requirements

- **Operating System**: Windows (uses `conio.h`, `system("cls")`, and `getch()`).
- **Compiler**: Any C++ compiler supporting these headers on Windows, for example:
  - MinGW `g++`
  - MSVC (via Visual Studio / Build Tools)

### How to Build (Using MinGW g++)

From the project directory:

```bash
g++ Project.cpp -o Project.exe
```

Then run:

```bash
Project.exe
```

> Note: Make sure your terminal is in the project folder (e.g. `C:\hotel mgmt`) before running these commands.

### How the Program Works

1. On start, it asks for a password (`0000`).  
2. After successful login, a main menu is displayed with options for:
   - Customer record management (options 1–10).
   - Staff record management and salary (options 11–16).
   - Hotel information (option 17).
   - Exit (option 18).
3. Data is stored in simple binary files (`cusdata.txt`, `sdata.txt`) using C++ file streams.

### How to Upload This Project to GitHub

Below are the steps you should run **in your own terminal** (outside of this AI environment) where `git` is installed.  
These commands assume your folder path is `C:\hotel mgmt` and you want a public repo named `hotel-mgmt`:

1. **Initialize git (if not already):**

```bash
cd "C:\hotel mgmt"
git init
git add .
git commit -m "Initial commit: C++ hotel management system"
```

2. **Create an empty GitHub repository**

- Go to GitHub in your browser.
- Click **New repository**.
- Set **Repository name** to something like `hotel-mgmt`.
- Choose **Public** or **Private**.
- Do **not** add any files (no README, .gitignore, or license) to avoid conflicts.
- Click **Create repository**.

3. **Add the GitHub remote and push**

Replace `YOUR_GITHUB_USERNAME` with your actual GitHub username:

```bash
git remote add origin https://github.com/YOUR_GITHUB_USERNAME/hotel-mgmt.git
git branch -M main
git push -u origin main
```

After this, your project will be uploaded to GitHub. You can then view it at:

```text
https://github.com/YOUR_GITHUB_USERNAME/hotel-mgmt
```

### Notes

- Because this project uses binary file I/O for `cusdata.txt` and `sdata.txt`, you should **not** add any sample files by hand; let the program create and manage them.
- If you don't want runtime data files to be tracked by git, you can add them to a `.gitignore`:

```gitignore
cusdata.txt
sdata.txt
```

