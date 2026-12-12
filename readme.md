# Bank Simulation: ATM System

Welcome to **Bank Simulation**, a console-based banking application developed using the C programming language.

This project simulates basic banking operations, allowing users to create accounts, log in, manage their balances, and transfer money between accounts.

---

## Features

- **Account Creation:** Create a new bank account with a unique account number and a four-digit PIN.
- **User Login:** Access an existing account using account credentials.
- **Account Information:** View account number, name, surname, and current balance.
- **Deposit:** Add money to your account.
- **Withdraw:** Withdraw money if sufficient balance is available.
- **Money Transfer:** Transfer money between registered accounts.
- **Basic Input Validation:** Check account numbers, PINs, and transaction amounts.

---

## How to Run

1. Compile the code:

   ```bash
   gcc main.c -o bank_simulation
   ```

2. Run the program:

   **Windows:**
   ```bash
   bank_simulation.exe
   ```

   **Linux/macOS:**
   ```bash
   ./bank_simulation
   ```

---

## Concepts Practiced

1. Structures (`struct`) and Enumerations (`enum`)
2. Arrays and Functions
3. Conditional Statements and Loops
4. Basic Input and Output Operations

---

## Future Improvements

- Implement file handling to store account information permanently.
- Add transaction history.
- Improve input validation and error handling.

---

## Notes

- The system supports up to **100 accounts**.
- Account numbers range from **1000 to 1099**.
- Account information is stored in memory and is not preserved after the program terminates.
- The user interface and console messages are in **Turkish**.