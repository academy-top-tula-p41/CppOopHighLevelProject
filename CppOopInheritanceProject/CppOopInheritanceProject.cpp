#include <iostream>

class Shape
{
protected:
    int x, y;
public:
    Shape() : Shape(0, 0) {}
    Shape(int x, int y) : x{ x }, y{ y } {}

    friend std::ostream& operator<<(std::ostream& out, const Shape& shape)
    {
        out << "(" << shape.x << ", " << shape.y << ")";
        return out;
    }
};

class Rectangle : public Shape
{
protected:
    int whidth, height;
public:
    Rectangle() : Rectangle(0,0) {}
    Rectangle(int x, int y) : Shape(x, y) {}
};


int main()
{
    Shape* shape = new Rectangle(30, 40);

    std::cout << *shape << "\n";
}
