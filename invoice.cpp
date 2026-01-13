#include <iostream>
#include <iomanip>
#include <vector>
#include <ctime>
using namespace std;

struct Item {
    string name;
    int qty;
    double price;

    double total() const {
        return qty * price;
    }
};

int main() {
    vector<Item> items;
    int n;
    double discount;

    // User Input
    cout << "Enter number of items: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        Item it;
        cout << "\nEnter item " << i + 1 << " name: ";
        cin >> ws;
        getline(cin, it.name);

        cout << "Enter quantity: ";
        cin >> it.qty;

        cout << "Enter price per item: ";
        cin >> it.price;

        items.push_back(it);
    }

    cout << "\nEnter discount amount: ";
    cin >> discount;

    // Calculations
    double subtotal = 0;
    for (auto &i : items)
        subtotal += i.total();

    double gst = subtotal * 0.18;
    double grandTotal = subtotal + gst - discount;

    // Date & Time
    time_t now = time(0);
    tm *ltm = localtime(&now);

    cout << fixed << setprecision(2);

    // Invoice Output
    cout << "\n\n+====================================================+\n";
    cout << "|                    SMART INVOICE                   |\n";
    cout << "+====================================================+\n";

    cout << "| Invoice No   : INV-"
         << (1900 + ltm->tm_year)
         << setw(2) << setfill('0') << (1 + ltm->tm_mon)
         << setw(2) << ltm->tm_mday
         << "-001"
         << setfill(' ') << setw(22) << "|\n";

    cout << "| Date         : "
         << setw(2) << ltm->tm_mday << "/"
         << setw(2) << (1 + ltm->tm_mon) << "/"
         << (1900 + ltm->tm_year)
         << setw(28) << "|\n";

    cout << "| Status       : PAID                                |\n";
    cout << "| Payment Mode : CASH                                |\n";

    cout << "+----------------------------------------------------+\n";
    cout << "| ITEM DETAILS                                       |\n";
    cout << "+----------------------------------------------------+\n";
    cout << "| Item Name        Qty     Price (Rs.)    Total (Rs.)|\n";
    cout << "|----------------------------------------------------|\n";

    for (auto &i : items) {
        cout << "| "
             << left << setw(16) << i.name
             << setw(8) << i.qty
             << setw(14) << i.price
             << setw(10) << i.total()
             << "   |\n";
    }

    cout << "|----------------------------------------------------|\n";
    cout << "| Subtotal                             : Rs."
         << setw(9) << subtotal << "|\n";
    cout << "| GST (18%)                            : Rs."
         << setw(9) << gst << "|\n";
    cout << "| Discount                          (-): Rs."
         << setw(9) << discount << "|\n";
    cout << "|----------------------------------------------------|\n";
    cout << "| GRAND TOTAL                          : Rs."
         << setw(9) << grandTotal << "|\n";

    cout << "+====================================================+\n";
    cout << "| Thank you for choosing our service.                |\n";
    cout << "| We value your business.                            |\n";
    cout << "+====================================================+\n";

    return 0;
}
