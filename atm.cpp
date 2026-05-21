#include <iostream>
#include <string>
using namespace std;

// Function declarations
bool authenticateUser();
void showMenu();
void depositMoney(double &balance, string transactions[], int &count);
void withdrawMoney(double &balance, string transactions[], int &count);
void checkBalance(double balance);
void viewTransactions(string transactions[], int count);

int main()
{
    double balance = 1000.0;
    string transactions[100];
    int transactionCount = 0;
    int choice;

    // Authentication
    if (!authenticateUser())
    {
        cout << "\nToo many failed attempts. Account locked!\n";
        return 0;
    }

    // ATM Menu Loop
    do
    {
        showMenu();
        cin >> choice;

        switch (choice)
        {
        case 1:
            checkBalance(balance);
            break;

        case 2:
            depositMoney(balance, transactions, transactionCount);
            break;

        case 3:
            withdrawMoney(balance, transactions, transactionCount);
            break;

        case 4:
            viewTransactions(transactions, transactionCount);
            break;

        case 5:
            cout << "\nThank you for using the ATM.\n";
            break;

        default:
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}

// Authentication Function
bool authenticateUser()
{
    const int correctPin = 2020;
    int enteredPin;
    int attempts = 0;

    while (attempts < 3)
    {
        cout << "Enter PIN: ";
        cin >> enteredPin;

        if (enteredPin == correctPin)
        {
            cout << "\nLogin successful!\n";
            return true;
        }
        else
        {
            // Red color for incorrect PIN
            cout << "\033[31mIncorrect PIN!\033[0m\n";
            attempts++;
        }
    }

    return false;
}

// Display Menu
void showMenu()
{
    cout << "\n===== ATM MENU =====\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. View Transactions\n";
    cout << "5. Exit\n";
    cout << "Enter your choice: ";
}

// Check Balance
void checkBalance(double balance)
{
    cout << "\nCurrent Balance: RWF" << balance << endl;
}

// Deposit Function
void depositMoney(double &balance, string transactions[], int &count)
{
    double amount;

    cout << "\nEnter amount to deposit: RWF";
    cin >> amount;

    if (amount > 0)
    {
        balance += amount;

        transactions[count] = "Deposited: RWF" + to_string(amount);
        count++;

        cout << "Deposit successful!\n";
    }
    else
    {
        cout << "Invalid amount!\n";
    }
}

// Withdraw Function
void withdrawMoney(double &balance, string transactions[], int &count)
{
    double amount;

    cout << "\nEnter amount to withdraw: RWF";
    cin >> amount;

    if (amount > balance)
    {
        cout << "\033[31mInsufficient balance!\033[0m\n";
    }
    else if (amount > 0)
    {
        balance -= amount;

        transactions[count] = "Withdrawn: RWF" + to_string(amount);
        count++;

        cout << "Withdrawal successful!\n";
    }
    else
    {
        cout << "Invalid amount!\n";
    }
}

// View Transactions
void viewTransactions(string transactions[], int count)
{
    cout << "\n===== TRANSACTION HISTORY =====\n";

    if (count == 0)
    {
        cout << "No transactions available.\n";
    }
    else
    {
        for (int i = 0; i < count; i++)
        {
            cout << i + 1 << ". " << transactions[i] << endl;
        }
    }
}