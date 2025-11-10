#include <iostream>
#include <cmath>
using namespace std;

class QuadraticSolver {
    double a, b, c;   
    double root1, root2;  
public:
    void input() {
        cout << "Enter coefficients a, b, c: ";
        cin >> a >> b >> c;
    }

    void calculateRoots() {
        double D = b*b - 4*a*c;

        if(D > 0) {
            root1 = (-b + sqrt(D)) / (2*a);
            root2 = (-b - sqrt(D)) / (2*a);
            cout << "Roots are real and distinct.\n";
        }
        else if(D == 0) { 
            root1 = root2 = -b / (2*a);
            cout << "Roots are real and equal.\n";
        }
        else { 
            double realPart = -b / (2*a);
            double imagPart = sqrt(-D) / (2*a);
            cout << "Roots are complex.\n";
            cout << "Root1 = " << realPart << " + " << imagPart << "i\n";
            cout << "Root2 = " << realPart << " - " << imagPart << "i\n";
            return;
        }
    }

    void display() { 
        cout << "Root1 = " << root1 << "\nRoot2 = " << root2 << endl;
    }
};

int main() {
    QuadraticSolver q;
    q.input();
    q.calculateRoots();
    q.display();
    return 0;
}


