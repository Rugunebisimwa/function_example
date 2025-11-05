#include<stdio.h>

void sample_function(char *name, int age){
printf("My name is %s  and Age is  %d\n", name, age);
}
int main(){
sample_function("Jack", 100);
sample_function("Chris", 200);
sample_function("Paul", 10);
return 0;
}
