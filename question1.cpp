#include <iostream>
using namespace std;
class Rectangle{
  float length;
  float breadth;
  public:
  
  Rectangle(){
     length = 1;
     breadth = 1;
     }
  Rectangle(float a , float b){
    length = a;
    breadth = b;
    }
    
    void displayArea(){
    float area = length * breadth;
    cout<<"area: "<< area <<endl;
    }
    };
    int main(){
    Rectangle r1;
    cout<<"default constructor: "<<endl;
    r1.displayArea();
     Rectangle r2(7,9);
     cout<<"parameterized constructor: "<<endl;
     r2.displayArea();
     
     return 0;}
