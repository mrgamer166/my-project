#include <stdio.h>
int main(){
    FILE *f = fopen("File.txt","w");
    char a[100];
    scanf("%s",a);
    fprintf(f,"%s",a);
}