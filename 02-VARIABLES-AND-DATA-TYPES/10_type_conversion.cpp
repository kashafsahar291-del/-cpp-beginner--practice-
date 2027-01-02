#include <iostream>
using namespace std;

int main() {
    
    //implicit type conversion 
   
    int num1 = 56;
    double num2 = num1;

   cout<<"implicit conversion:"<< num2 <<endl;

    //explicit type conversion 

    double num3 = 23.46;
     int num4 = int(num3);

     cout<<"explicit conversion:"<< num4 <<endl;

     return 0;
}
    