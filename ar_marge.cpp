#include<iostream>
using namespace std;
int main(){
    int n1;
    int ara1[]={5,6,8};
    int ara2[]={3,9,14,1};
    int final_ara[10];
    int (index=0; index < 3;index++){
    final_ara[index]=ara1[index];
    step++;
    }
    cout<<"step for first loop"<<endl;
    for(index=3; index<7; index++){
        final_ara[index]=ara2[index-3];
        step++;
    }
    cout<<"Total step count:"<<step<<endl;
    for(int i=0;i<7;i++){
        cout_final_ara[i]<<" ";
    }
    return 0;
}
