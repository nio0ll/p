#include <iostream>
using namespace std;
int main(){

   // coba kalkulator dari if else = switch case
   
    float x,y;
    char simbol ;

     cout << "ini adalah kalkulator switch versi saya ^^\n\n";

     cout << "\nmasukkan angka pertama: ";
     cin >> x;
     cout << "\nmasukkan simbol operasi +, -, *, /: ";
     cin >> simbol;
     cout << "\nmasukkan angka kedua: ";
     cin >> y;

    switch (simbol) {
        case '+':
           cout << "\nhasil " << x << simbol << y << " = " << x + y;
              break;
        case '-':
           cout << "\nhasil " << x << simbol << y << " = " << x - y;
              break;
        case '*':
           cout << "\nhasil " << x << simbol << y << " = " << x * y;
              break;
        case '/':
           cout << "\nhasil " << x << simbol << y << " = " << x / y;
              break;
                 default:
                 cout << "\nmaaf, tidak / belum tersedia";
    }
       cout << "\n\n\nterimakasih telah menggunakan kalkulator ini ^^";

    return 0;
}