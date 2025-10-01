#include <iostream>
#include <iomanip>


using namespace std;


class Color
{
    private:
        int red;
        int green;
        int blue;
    
    public:
        // default constructor to black
        Color()
        {

            red = 0;
            green = 0;
            blue = 0;
        }


        // full constructor
        Color(int r, int g, int b)
        {
            // setters
            setR(r);
            setB(b);
            setG(g);
        }


        // partial constructor 1
        Color(int b)
        {
            // setters
            setR(0);
            setB(b);
            setG(0);
        }

        // partial construcotr 2
        Color(int r, int g)
        {
            // setters
            setR(r);
            setB(0);
            setG(g);
        }

        void setR(int r)
        {
            red = r;
        }

        void setG(int g)
        {
            green = g;
        }

        void setB(int b)
        {
            blue = b;
        }

        // getters
        int getR() const {return red;}
        int getG() const {return green;}
        int getB() const {return blue;}

        void print() 
        {
            cout << "Color" << endl;
            cout << "\tR: " << setw(4) << red << endl;
            cout << "\tG: " << setw(4) << green << endl;
            cout << "\tB: " << setw(4) << blue << endl;
        }

         
};

int main() 
{
    // full
    Color green(0, 255, 0);
    Color black(0, 0, 0);
    Color red(255, 0, 0);
    Color blue(0, 0, 255);
    Color white(255, 255, 255);
    Color chartreuse(223, 255, 0);


    // default
    Color color1;

    // partial
    Color blue2(135);

    // partial 2
    Color redGreen(255, 50);



    // print it out
    cout << "Red--- " << endl;
    red.print();

    cout << "Green---" << endl;
    green.print();

    cout << "Blue---" << endl;
    blue.print();

    cout << "Black---" << endl;
    black.print();

    cout << "White---" << endl;
    white.print();

    cout << "Chartreuse---" << endl;
    chartreuse.print();

    cout << "Default---" << endl;
    color1.print();

    cout << "Partial 1---" << endl;
    blue2.print();

    cout << "Partial 2---" << endl;
    redGreen.print();
}