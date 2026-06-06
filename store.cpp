#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    int id, qty;
    string name;
    double price, subtotal, discount, total, totalRiel;
    char choice;
    double exchangeRate = 4000;

    do {
        cout << "====== [[ Enter Product Detail ]] ======" << endl;
        cout << "Note: Subtotal = Price * Qty" << endl;
        cout << "If subtotal < 100, Discount = 0%" << endl;
        cout << "If subtotal > 100, Discount = 5%" << endl;
        cout << "If subtotal > 500, Discount = 10%" << endl;
        cout << "If subtotal > 1000, Discount = 15%" << endl;
        cout << "========================================" << endl;

        cout << "[+] Enter Product ID: ";
        cin >> id;
        cout << "[+] Enter Product Name: ";
        cin >> name;
        cout << "[+] Enter Product Price: ";
        cin >> price;
        cout << "[+] Enter Product Quantity: ";
        cin >> qty;
        subtotal = price * qty;

        int discountLevel;
        if (subtotal > 1000)
            discountLevel = 4;
        else if (subtotal > 500)
            discountLevel = 3;
        else if (subtotal > 100)
            discountLevel = 2;
        else
            discountLevel = 1;

        switch (discountLevel) {
            case 1:
                discount = 0;
                break;
            case 2:
                discount = subtotal * 0.05;
                break;
            case 3:
                discount = subtotal * 0.10;
                break;
            case 4:
                discount = subtotal * 0.15;
                break;
            default:
                discount = 0;
        }

        total = subtotal - discount;
        totalRiel = total * exchangeRate;

        cout << fixed << setprecision(4);
        cout << "================ Product Details ================" << endl;
        cout << "ID" << "   " << "Name" << "     " << "Price" << "      " << "Qty" << endl;
        cout << id  << "    " << name << "     " << price << "   " << qty << endl;
        cout << endl;
        cout << "[-] Subtotal   : " << subtotal << endl;
        cout << "[-] Discount   : " << discount << endl;
        cout << "[-] Total($)   : " << total << endl;
        cout << "[-] Total(Riel): " << totalRiel << endl;
        cout << "Do you want to continue (Y/N): ";
        cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y');

    return 0;
}