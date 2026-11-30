#include<iostream>
using namespace std;

class Number
{
    public:
        int *Arr;
        int iLength;
        
        Number(int iSize)
        {
            cout<<"Inside Constructor \n";
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }

        ~Number()
        {
            cout<<"Inside Destructor \n";
            delete []this->Arr;
        }
};

int main()
{
    //Step 1: Allocate Memory
    Number *number1 = new Number(5);
    Number *number2 = new Number(7);

    //Step 2: Use The Memory

    //Step 3: Deallocate  the Memeory
    delete number1;
    delete number2;

    return EXIT_SUCCESS;
}
