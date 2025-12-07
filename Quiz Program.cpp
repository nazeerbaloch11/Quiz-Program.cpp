#include <iostream>
using namespace std;

int main() {
    int orders, count = 1;
    double amount, reduced, finalCost, total = 0;

    cout << "Enter total number of orders: ";
    cin >> orders;

    while (count <= orders) {
        cout << "Enter amount for order " << count << ": ";
        cin >> amount;

        if (amount > 20000) {
            reduced = amount * 0.07;
            finalCost = amount - reduced;
        } else {
            finalCost = amount;
        }

        cout << "Discounted amount: " << finalCost << endl;
        total += finalCost;
        count++;
    }

    cout << "Total discounted sales: " << total << endl;
    return 0;
}