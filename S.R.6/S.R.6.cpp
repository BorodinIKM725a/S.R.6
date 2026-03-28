#include <iostream>
using namespace std;

int main() {
    int a[3][3];

    cout << "Vvedit 9 chisel:\n";
    for (int i = 0; i < 3; i++) 
    {
        for (int j = 0; j < 3; j++) 
        {
            cin >> a[i][j];
        }
    }
    cout << "\nMatricya:\n";
    for (int i = 0; i < 3; i++) 
    {
        for (int j = 0; j < 3; j++) 
        {
            cout << a[i][j] << "\t";
        }
        cout << "\n";
    }
}