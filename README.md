# Training Account – C++ Project

## About the Project
This project is a simple bank account program developed using C++. It demonstrates basic deposit and withdrawal operations with input validation.

## Features
- Stores the account balance privately inside the class.
- Uses integer minor units to represent money.
- Allows valid deposits and withdrawals.
- Rejects zero and negative amounts.
- Prevents withdrawals greater than the available balance.
- Displays the final account balance.

## Sample Transactions
1. Deposit 1000 units.
2. Withdraw 250 units.
3. Attempt to withdraw 2000 units.
4. Attempt an invalid deposit of -1 unit.

## Expected Final Balance
750 minor units.

## How to Compile and Run

Compile:

`g++ -std=c++17 main.cpp -o account`

Run on Windows:

`account.exe`

Run on Linux/macOS:

`./account`

## What I Learned
I learned how to use a class to protect account data, how to validate deposit and withdrawal amounts, and how to prevent an account from going into a negative balance.

## Conclusion
This project helped me understand encapsulation, class methods, integer-based money representation and basic transaction validation in C++.
