#include <iostream>        
using namespace std;

int main() {
    cout << "Hello, world!" << endl;

    cout << "My name is Beginner!" << endl;

    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b; 
    int sum = a + b;

    cout << "Sum = " << sum << endl;

    if (sum > 10) {
        cout << "Big number!" << endl;
    }
    else {
        cout << "Small number!" << endl;
    }
    cout << "This is my first branch update!" << endl;
    return 0;
}