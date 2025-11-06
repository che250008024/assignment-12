
#include <iostream>
using namespace std;

class Car {
    string brand;
    float price;

public:
    Car(string b, float p) {
        brand = b;
        price = p;
    }
    void display() {
        cout << "Brand: " << brand << ", Price: " << price << endl;
    }
};

int main() {
    Car c1("Toyota", 946900);
    Car c2("Honda", 999999);

    cout << "Car 1 Details:" << endl;
    c1.display();

    cout << "Car 2 Details:" << endl;
    c2.display();

    return 0;
}
