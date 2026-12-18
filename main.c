#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main()
{
  float area,s;
  int a,b,c;
  FILE*x;
  x=fopen("maryam.txt","r");


 fscanf(x,"%d%d%d",&a,&b,&c);
 s=(a+b+c)/2.0;
 area=sqrt(s*(s-a)*(s-b)*(s-c));


 if(a+b>c &&b+c>a &&a+c>b){
        printf("the result is %f",area);

 }
 else{
    printf("error");
 }
fclose(x);






    return 0;
}
