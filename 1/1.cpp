#include <iostream>
using namespace std;

// Інтерфейс
class IShape {
public:
    virtual void draw() = 0;
    virtual ~IShape() {}
};

// Абстрактний клас
class Shape {
protected:
    int x, y;

public:
    Shape(int a, int b) : x(a), y(b) {}

    virtual void draw() = 0;

    void move(int dx, int dy) {
        x += dx;
        y += dy;
    }
};

// Реалізація
class Circle : public Shape, public IShape {
public:
    Circle(int x, int y) : Shape(x, y) {}

    void draw() override {
        cout << "Малюємо коло в точці (" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Circle c(5, 5);

    c.draw();
    c.move(2, 3);

    return 0;
}