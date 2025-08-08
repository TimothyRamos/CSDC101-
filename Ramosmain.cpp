#include <iostream> //input and output library
using namespace std; //standard namespace for cin and cout

int main(){
    
    int num1, num2, sum; //declaration of variables
    
    
    cout << "enter a number "; // first input
    cin >> num1; //save to var
    cout << "enter another number "; // second input
    cin >> num2; //save to var
    
    sum = num1 % num2; //addition operation
    cout << "your sum is " << sum; //printing phrase + sum
    
    
}
