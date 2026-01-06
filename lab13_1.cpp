#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void stat(const double[],int,double[]);

int main(){
    double A[] = {1.2,3.5,6.9,7.8,12.5,0.5};
    int N = sizeof(A)/sizeof(A[0]);
    double B[6];
    stat(A,N,B);
    cout << fixed << setprecision(2);
    cout << "Arithmetic Mean = " << B[0] << endl;
    cout << "Standard Deviation = " << B[1] << endl;
    cout << "Geometric Mean = " << B[2] << endl;
    cout << "Harmonic Mean = " << B[3] << endl;
    cout << "Max = " << B[4] << endl;
    cout << "Min = " << B[5];
    return 0;
}

void stat(const double input[],int N,double output[]){
    double sum,sum_sqr,multi=1,sum_har;
    double max = input[0],min = input[0];
    for(int i=0;i<N;i++){
        sum += input[i];
        sum_sqr += pow(input[i],2);
        multi *= input[i];
        sum_har += 1.0/input[i];
        if(input[i] > max){
            max = input[i];
        }
        if(input[i] < min){
            min = input[i];
        }
    }
    output[0] = sum/N;
    output[1] = sqrt((sum_sqr/N)-pow(output[0],2));
    output[2] = pow(multi,1.0/N);
    output[3] = N/sum_har;
    output[4] = max;
    output[5] = min;
}