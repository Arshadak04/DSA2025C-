#include <iostream>
using namespace std;
class Data {
    private:
    int a,b;

    public:

    void setValues(int x,int y){
        a=x;
        b=y;
    }

    double addition(){
        return a+b;
    }
    void display(){
        cout<<"Number 1 "<<a<<"Number 2 "<<b;
    }
};
int main (){

    Data new1;
    new1.setValues(10,20);
    // new1.addition();
    new1.display();
   
    return 0;
}