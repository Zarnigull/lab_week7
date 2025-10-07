#include <iostream>
using namespace std;
//problem 5
// double balance = 500.00;
// void deposit(double amount) {
//     if (amount > 0) {
//         balance += amount;
//         cout << "Deposited $" << amount << ". Current balance: $" << balance << endl;
//     } else {
//         cout << "Please enter a valid deposit amount." << endl;
//     }
// }
//
// void withdraw(double amount) {
//     if (amount > 0 && amount <= balance) {
//         balance -= amount;
//         cout << "Withdrew $" << amount << ". Current balance: $" << balance << endl;
//     } else if (amount > balance) {
//         cout << "Insufficient funds. You cannot withdraw more than your balance." << endl;
//     } else {
//         cout << "Please enter a valid withdrawal amount." << endl;
//     }
// }
//
// void checkBalance() {
//     cout << "Current balance: $" << balance << endl;
// }
//
//
// int main() {
//     int choice;
//     double amount;
//
//     do {
//
//         cout << "\nBanking System Menu:" << endl;
//         cout << "1. Deposit" << endl;
//         cout << "2. Withdraw" << endl;
//         cout << "3. Check Balance" << endl;
//         cout << "4. Exit" << endl;
//         cout << "Enter your choice: ";
//         cin >> choice;
//
//         switch (choice) {
//             case 1:
//                 cout << "Enter amount to deposit: $";
//                 cin >> amount;
//                 deposit(amount);
//                 break;
//             case 2:
//                 cout << "Enter amount to withdraw: $";
//                 cin >> amount;
//                 withdraw(amount);
//                 break;
//             case 3:
//                 checkBalance();
//                 break;
//             case 4:
//                 cout << "Exiting... Goodbye!" << endl;
//                 break;
//             default:
//                 cout << "Invalid choice. Please try again." << endl;
//         }
//
//     } while (choice != 4);
//     return 0;
// }


//problem 6
// double calculateTotal(int tickets, double price) {
//     return tickets * price;
// }
//
// int main() {
//     int choice, tickets;
//     double total;
//     char again;
//
//     do {
//         cout << "Select a movie:\n";
//         cout << "1. Movie A ($8)\n";
//         cout << "2. Movie B ($10)\n";
//         cout << "3. Movie C ($12)\n";
//         cout << "Enter your choice (1-3): ";
//         cin >> choice;
//
//         cout << "Enter number of tickets: ";
//         cin >> tickets;
//
//         switch (choice) {
//             case 1:
//                 total = calculateTotal(tickets, 8);
//                 break;
//             case 2:
//                 total = calculateTotal(tickets, 10);
//                 break;
//             case 3:
//                 total = calculateTotal(tickets, 12);
//                 break;
//             default:
//                 cout << "Invalid choice.\n";
//                 total = 0;
//         }
//
//         if (total > 0) {
//             cout << "Total cost: $" << total << endl;
//         }
//
//         cout << "Do you want to book another ticket? (y/n): ";
//         cin >> again;
//
//     } while (again == 'y' || again == 'Y');
//
//     return 0;
// }

//problem 8
// double totalBill(int items, double bill) {
//     return bill * items;
// }
// int main() {
//         int choice, items;
//         double total;
//         char again;
//
//         do {
//             cout << "Select the food:\n";
//             cout << "1. Burger ($8)\n";
//             cout << "2. Pizza ($10)\n";
//             cout << "3. Salad ($5)\n";
//             cout << "Enter your choice (1-3): ";
//             cin >> choice;
//
//             cout << "Enter number of food items you have chosen: ";
//             cin >> items;
//
//             switch (choice) {
//                 case 1:
//                     total = totalBill(items, 8);
//                     break;
//                 case 2:
//                     total = totalBill(items, 10);
//                     break;
//                 case 3:
//                     total = totalBill(items, 12);
//                     break;
//                 default:
//                     cout << "Invalid choice.\n";
//                     total = 0;
//             }
//
//             if (total > 0) {
//                 cout << "Total cost: $" << total << endl;
//             }
//
//             cout << "Do you want to order another food item from the menu? (y/n): ";
//             cin >> again;
//
//         } while (again == 'y' || again == 'Y');
//
//         return 0;
//     }

//problem 7
#include <iostream>
using namespace std;
double totalPrice(int hour) {
    if (hour <= 2) {
        return 0;
    } else if (hour <= 5) {
        return (hour - 2) * 2;
    } else {
        return (3 * 2) + (hour - 5) * 5;
    }
}
int main() {
    int hour;
    char choice;
    do {
        cout << "Enter the amount of time you used the parking lot: ";
        cin >> hour;
        double fee = totalPrice(hour);
        cout << "Parking fee: $" << fee << endl;
        cout << "Do you want to enter another time? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');
    return 0;
}



