# Bank Account CLI
A simple command-line bank account simulator written in C++. It lets a user check their balance, deposit funds, and withdraw funds through an interactive menu, with basic validation to prevent overdrafts and negative-amount transactions.

## Features
- Check current account balance
- Deposit funds with input validation (rejects non-positive amounts)
- Withdraw funds with overdraft protection (rejects withdrawals greater than the available balance)
- Simple, menu-driven loop that runs until the user chooses to exit

## Demo
1. Check Balance
2. Withdraw
3. Deposit
4. Exit
Choose: 1
Balance: $1000
Choose: 3
Enter amount: 250
Deposited: $250
New Balance: $1250
Choose: 2
Enter amount: 2000
Invalid or insufficient funds!

## How It Works
The account balance is held in a single global variable, initialized to $1000.00. The program loops on a menu, reading the user's choice and, for deposits/withdrawals, the transaction amount:
- checkBalance() — prints the current balance
- deposit(amount) — adds to the balance if amount > 0
- withdraw(amount) — subtracts from the balance if amount > 0 and the account can cover it

## Possible Improvements
- Support multiple accounts (e.g. via a map of account IDs to balances)
- Persist balance to a file or database so it survives between runs
- Add a transaction history / statement view
- Replace the global balance variable with a proper Account class

