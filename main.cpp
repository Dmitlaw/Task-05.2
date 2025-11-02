#include <iostream>

class Figure {
protected:
    int sides_count = 0;
    std::string name = "Figure";
    int a;
    int b;
    int c;
    int d;
    int A;
    int B;
    int C;
    int D;

public:
    int getSides_count() {
        return sides_count;
    }
    std::string getName() {
        return name;
    }
    int getA() {
        return a;
    }
    int getB() {
        return b;
    }
    int getC() {
        return c;
    }
    int getD() {
        return d;
    }
    int get_a() {
        return A;
    }
    int get_b() {
        return B;
    }
    int get_c() {
        return C;
    }
    int get_d() {
        return D;
    }
    virtual void print_info (Figure* figure) {
        figure->print_info(figure);
    };
};

class Triangle: public Figure {
public:
    Triangle() {
        sides_count = 3;
        name = "Triangle";
        a = 10;
        b = 20;
        c = 30;
        A = 50;
        B = 60;
        C = 70;
    }

    void print_info (Figure* figure) {
        std::cout << figure->getName() << std::endl;
        std::cout << "Стороны: " << "a=" << figure->getA() << " " << "b=" << figure->getB() << " " << "c=" << figure->getC() << std::endl;
        std::cout << "Углы: " << "A=" << figure->get_a() << " " << "B=" << figure->get_b() << " " << "C=" << figure->get_c() << std::endl;
    };
};

class Quadrangle: public Figure {
public:
    Quadrangle() {
        sides_count = 4;
        name = "Quadrangle";
        a = 10;
        b = 20;
        c = 30;
        d = 40;
        A = 50;
        B = 60;
        C = 70;
        D = 80;
    }

    void print_info (Figure* figure) {
        std::cout << figure->getName() << std::endl;
        std::cout << "Стороны: " << "a=" << figure->getA() << " " << "b=" << figure->getB() << " " << "c=" << figure->getC() << " " << "d=" << figure->getD() << std::endl;
        std::cout << "Углы: " << "A=" << figure->get_a() << " " << "B=" << figure->get_b() << " " << "C=" << figure->get_c() << " " << "D=" << figure->get_d() << std::endl;
    };
};

class Right_triangle: public Triangle {
    public:
    Right_triangle() {
        name = "Right_triangle";
        C = 90;
    }
};

class Isosceles_triangle: public Triangle {
    public:
    Isosceles_triangle() {
        name = "Isosceles_triangle";
        c = 10;
        C = 50;
    }
};

class Equilateral_triangle: public Triangle {
    public:
    Equilateral_triangle() {
        name = "Equilateral_triangle";
        a = 30;
        b = 30;
        A = 60;
        C = 60;
    }
};

class Parallelogram: public Quadrangle {
public:
    Parallelogram() {
        name = "Parallelogram";
        a = 20;
        b = 30;
        c = 20;
        d = 30;
        A = 30;
        B = 40;
        C = 30;
        D = 40;
    }
};

class Rectangle: public Parallelogram {
    public:
    Rectangle() {
        name = "Rectangle";
        a = 10;
        b = 20;
        c = 10;
        d = 20;
        A = 90;
        B = 90;
        C = 90;
        D = 90;
    }
};

class Rhombus: public Parallelogram {
public:
    Rhombus() {
        name = "Rhombus";
        a = 30;
        c = 30;
    }
};

class Square: public Rectangle {
public:
    Square() {
        name = "Square";
        a = 20;
        c = 20;
    }
};

int main() {
    Figure figure;
    Triangle triangle;
    Quadrangle quadrangle;
    Right_triangle right_triangle;
    Isosceles_triangle isosceles_triangle;
    Equilateral_triangle equilateral_triangle;
    Rectangle rectangle;
    Square square;
    Parallelogram parallelogram;
    Rhombus rhombus;

    figure.print_info(&triangle);
    std::cout << std::endl;
    figure.print_info(&quadrangle);
    std::cout << std::endl;
    figure.print_info(&right_triangle);
    std::cout << std::endl;
    figure.print_info(&isosceles_triangle);
    std::cout << std::endl;
    figure.print_info(&equilateral_triangle);
    std::cout << std::endl;
    figure.print_info(&rectangle);
    std::cout << std::endl;
    figure.print_info(&square);
    std::cout << std::endl;
    figure.print_info(&parallelogram);
    std::cout << std::endl;
    figure.print_info(&rhombus);

    return EXIT_SUCCESS;
}