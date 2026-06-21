#include <iostream>
using namespace std;

int main() {
    cout << boolalpha; 

    cout << "Оператор: ||\n";
    cout << true << "\t" << true << "\t" << (true || true) << "\n";
    cout << false << "\t" << true << "\t" << (false || true) << "\n";
    cout << true << "\t" << false << "\t" << (true || false) << "\n";
    cout << false << "\t" << false << "\t" << (false || false) << "\n";

    cout << "\nОператор: &&\n";
    cout << true << "\t" << true << "\t" << (true && true) << "\n";
    cout << false << "\t" << true << "\t" << (false && true) << "\n";
    cout << true << "\t" << false << "\t" << (true && false) << "\n";
    cout << false << "\t" << false << "\t" << (false && false) << "\n";

    return 0;
}