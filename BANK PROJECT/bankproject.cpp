#include <iostream>
using namespace std;

double balance = 1000.0; // Default starting balance

void checkBalance() {
    cout << "Balance: $" << balance << endl;
}

void withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
        cout << "Withdrawn: $" << amount << "\nNew Balance: $" << balance << endl;
    } else {
        cout << "Invalid or insufficient funds!" << endl;
    }
}

void deposit(double amount) {
    if (amount > 0) {
        balance += amount;
        cout << "Deposited: $" << amount << "\nNew Balance: $" << balance << endl;
    } else {
        cout << "Invalid amount!" << endl;
    }
}

int main() {
    int choice;
    double amount;

    while (true) {
        cout << "\n1. Check Balance \n2. Withdraw";
        cout << "\n3. Deposit \n4. Exit\nChoose: ";
        cin >> choice;

        if (choice == 4) break;
        if (choice == 2 || choice == 3) {
            cout << "Enter amount: ";
            cin >> amount;
        }

        if (choice == 1) checkBalance();
        else if (choice == 2) withdraw(amount);
        else if (choice == 3) deposit(amount);
        else cout << "Invalid choice!" << endl;
    }

    cout << "Thank you! Goodbye.\n";
    return 0;
}
