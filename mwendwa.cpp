//practical 8
#include <iostream>
using namespace std;

class Square {
protected:
    double side;

public:
    Square(double s) : side(s) {}
    ~Square() {}

    double getPeri() {
        return 4 * side;
    }

    double getArea() {
        return side * side;
    }
};

class Cube : public Square {
public:
    Cube(double s) : Square(s) {}
    ~Cube() {}

    double getArea() {
        return 6 * side * side;
    }

    double getVolume() {
        return side * side * side;
    }
};

int main() {
    Cube c(4);

    cout << "Surface Area: " << c.getArea() << endl;
    cout << "Volume: " << c.getVolume() << endl;

    return 0;
}
