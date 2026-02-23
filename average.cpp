#include<iostream>
#include<string>
#include<cstdlib>
using namespace std;

int main(int argc, char * argv[]){
    
    if(argc <= 1){
        cout << "Please input numbers to find average.";
    }else {
        double sum = 0;
        for(int i = 1; i < argc; i++){
            sum += stod(argv[i]);
        }
        double average = sum/(argc-1);

        cout << "---------------------------------" << endl;
        cout << "Average of " << argc-1 << " numbers = " << average << endl;
        cout << "---------------------------------" << endl;
    }

}