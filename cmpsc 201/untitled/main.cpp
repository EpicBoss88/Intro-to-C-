/* Demo Program to calculate the volume of a sphere using the formula
volume = 4/3PI(radius)cubed.  PI is declared as a constant = 3.14159

   input:  Radius of sphere
   output: radius and volume of sphere
   processing:  volume = 4.0/3*PI*radius*radius*radius
*/



#include <iostream> //preprocessor directive


using namespace std;  //defines cout and cin

const double PI = 3.14159; //  constant definition
int main()
{
    double radius, volume;  //variable declarations


    cout << "Please enter the radius of your sphere. "<<endl;

    cin>>radius;     //storing user's input

    volume = 4.0/3*PI*radius*radius*radius; //calculation of volume

    cout<<"A sphere of radius "<<radius<<" has a volume of "
        << volume<<".\n";

    return 0;
}