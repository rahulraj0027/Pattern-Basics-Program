#include <iostream>
#include <iomanip> // For setw and setfill
using namespace std;

int main() {
    for (int i = 1; i <= 20; ++i) {
        cout << setfill('0')<< i << endl;
    }
    return 0;
}
