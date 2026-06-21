#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    
    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите второе число: ";
    cin >> b;
    cout << "Введите третье число: ";
    cin >> c;

    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    
    int min = (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);
    
    int mid = a + b + c - max - min;

    cout << "Результат: " << max << " " << mid << " " << min << endl;

    return 0;
}