#include <iostream> 
using namespace std;
int main() {
    int x;
    cout << "Enter the Height: ";
    cin >> x;
    for (int rows = 1; rows <= x; rows++) {
            for (int col2 = x; col2 >= rows; col2--) {
                cout << " ";
        }
         for (int col = 1; col <= rows*2 -1; col++) {
            cout << "*";
          }
        cout << endl;
    }
    return 0;
}