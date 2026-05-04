#include <iostream>
using namespace std;

int main() {
    int n = 12;
    cout << "x ";
    for (int i = 0; i <= n; i++) {
        cout << i << "\t";
    }
    cout << endl;
    for (int i = 0; i <= n; i++) {
        cout << i << " "; 
        for (int j = 0; j <= n; j++) {
            cout << i * j << "\t";
        }
        cout << endl;
    }

    return 0;
}
