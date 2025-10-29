#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.1416;

// Fungsi untuk menghitung jarak antara dua titik
double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

// Fungsi untuk menghitung jari-jari lingkaran
double radius(double x_center, double y_center, double x_point, double y_point) {
    return distance(x_center, y_center, x_point, y_point);
}

// Fungsi untuk menghitung keliling lingkaran
double circumference(double r) {
    return 2 * PI * r;
}

// Fungsi untuk menghitung luas lingkaran
double area(double r) {
    return PI * pow(r, 2);
}

int main() {
    double x_center, y_center;
    double x_point, y_point;

    cout << "Masukkan koordinat pusat lingkaran (x_center y_center): ";
    cin >> x_center >> y_center;

    cout << "Masukkan koordinat titik pada lingkaran (x_point y_point): ";
    cin >> x_point >> y_point;

    double r = radius(x_center, y_center, x_point, y_point);
    double d = 2 * r;
    double c = circumference(r);
    double a = area(r);

    cout << "\n=== HASIL PERHITUNGAN LINGKARAN ===" << endl;
    cout << "Radius (jari-jari): " << r << endl;
    cout << "Diameter: " << d << endl;
    cout << "Keliling: " << c << endl;
    cout << "Luas: " << a << endl;

    return 0;
}
