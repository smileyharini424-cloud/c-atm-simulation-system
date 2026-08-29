# ATM Simulation System in C

## Explanation

The ATM Simulation System is a console-based C project that simulates basic ATM operations.

The program provides PIN verification and allows the user to check their balance, withdraw money, deposit money, and exit the system.

This project demonstrates the practical use of loops, conditional statements, switch-case, variables, and user input in C.

## Problem Statement

Develop a C program that simulates the basic operations of an Automated Teller Machine (ATM).

The program should:

* Verify the user's PIN
* Allow a maximum of three PIN attempts
* Display the account balance
* Allow money withdrawal
* Allow money deposit
* Prevent withdrawal when the balance is insufficient
* Display appropriate messages for invalid operations

## Features

* PIN verification
* Three-attempt security system
* Balance checking
* Money withdrawal
* Money deposit
* Insufficient balance checking
* Invalid amount handling
* Menu-driven interface
* Continuous operations until exit

## How It Works

1. The program stores a predefined PIN.
2. The user is asked to enter the PIN.
3. The user gets a maximum of three attempts.
4. After successful verification, the ATM menu is displayed.
5. The user can choose:

   * Check Balance
   * Withdraw Money
   * Deposit Money
   * Exit
6. For withdrawal, the program checks whether sufficient balance is available.
7. For deposits, the amount is added to the current balance.
8. The menu continues until the user selects Exit.

## Technologies Used

* C Programming Language
* GCC Compiler
* Standard Input/Output Library

## Data Structure Used

No advanced data structure is used.

The program uses basic variables to store:

* PIN
* Account balance
* Transaction amount
* Menu choice
* Number of attempts

## Methods Used

* `main()`
* `while` loop
* `do-while` loop
* `switch-case`
* `if-else` statements
* Arithmetic operations
* Comparison operators
* Standard input/output functions

## Program Flow

```text
Start
  ↓
Enter PIN
  ↓
Verify PIN
  ↓
 ┌─────────────────────┐
 │                     │
Correct              Incorrect
 │                     │
 ↓                     ↓
ATM Menu          Count Attempt
 │                     │
 │                Attempts < 3?
 │                     │
 │                Yes ──→ Enter PIN
 │                     │
 │                No ──→ Access Denied
 ↓
Select Operation
 │
 ├── Check Balance
 │
 ├── Withdraw Money
 │      ↓
 │   Check Balance
 │      ↓
 │   Deduct Amount
 │
 ├── Deposit Money
 │      ↓
 │   Add Amount
 │
 └── Exit
        ↓
       End
```

## Sample Input

```text
================================
        ATM SIMULATION
================================
Enter your PIN: 1234

PIN verified successfully!

================================
             ATM MENU
================================
1. Check Balance
2. Withdraw Money
3. Deposit Money
4. Exit
================================
Enter your choice: 2

Enter withdrawal amount: Rs. 2000
```

## Sample Output

```text
Withdrawal successful.
Remaining Balance: Rs. 8000.00
```

Another operation:

```text
Enter your choice: 3

Enter deposit amount: Rs. 1500

Deposit successful.
Updated Balance: Rs. 9500.00
```

## Time Complexity

`O(1)` per ATM operation.

Each individual operation such as checking balance, depositing, or withdrawing requires a constant number of operations.

PIN verification takes at most three attempts.

## Space Complexity

`O(1)`

The program uses a fixed number of variables, so the memory requirement remains constant.

## Key Learning

* Understanding menu-driven programs
* Using `switch-case`
* Working with `while` and `do-while` loops
* Implementing PIN verification
* Performing deposit and withdrawal operations
* Using conditional statements for validation
* Managing a changing account balance
* Building a simple real-world C application

## File Location

```text
atm_simulation.c
```

## Repository Structure

```text
c-atm-simulation-system/
│
├── atm_simulation.c
└── README.md
```

## Author

V.Harini
