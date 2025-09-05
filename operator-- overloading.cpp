// binary operator overloading.....
#include <iostream>
using namespace std;

class demo {
    int real, img;
public:
    void getdata() {
        cout << "Enter the real value: ";
        cin >> real;
        cout << "Enter the imaginary value: ";
        cin >> img;
    }

    void display() {
        cout << real << "+" << img << "i" << endl;
    }

    // Overloaded + operator to add two demo objects
    demo operator+(const demo &cc) {
        demo temp;
        temp.real = real + cc.real;
        temp.img = img + cc.img;
        return temp;
    }
};

int main() {
    demo dd, cc;
    dd.getdata();
    dd.display();

    cc.getdata();
    cc.display();

    demo aa = dd + cc;
    cout << "After addition: ";
    aa.display();

    return 0;
}
