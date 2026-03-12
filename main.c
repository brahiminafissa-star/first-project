#include <stdio.h>
#include <stdlib.h>
#include<math.h>
int lop(int n){
int nombre=n , t=0;
while(n>0){

  n=n/10;
  t++ ;
}
int qub=nombre*nombre*nombre;
int part=qub%(int)pow(10,t);
if(part==nombre)
return 1;
else return 0;


}
int kof(int k){
int count=0;
int n=0;
while(count<k){
    if(lop(n)){
        printf("%d\n",n);
    count++;
    }
    n++;

}
return 0;
}
int main()
{
    int k;
    printf("enter k : ");
    scanf("%d",&k);
    kof(k);
    return 0;
}
