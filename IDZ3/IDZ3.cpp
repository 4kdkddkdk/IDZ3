#include <iostream>
#include <cmath>
#include <clocale>
int main() {
    // setlocale(LC_ALL, "RU");
    double a, b, c;
    std::cin >> a >> b >> c;
    double D = b * b - 4 * a * c;
    if (D < 0) {
        std::cout << "no roots";
        return 0;
    }

    double t1 = (-b + sqrt(D)) / (2 * a);
    double t2 = (-b - sqrt(D)) / (2 * a);

    int ctr = 0;

    if (t1 > 0) {
        std::cout << sqrt(t1) << " " << -sqrt(t1) << std::endl;
        ctr++;
    } else if (t1 == 0) {
        std::cout << "0" << std::endl;
        ctr++;
    }


    if (t2 > 0) {
        std::cout << sqrt(t2) << " " << -sqrt(t2) << std::endl;
        ctr++;
    }else if (t2 == 0) {
        std::cout << "0" << std::endl;
        ctr++;
    }
    if (ctr == 0) {
        std::cout << "no roots" << std::endl;
    }
}


