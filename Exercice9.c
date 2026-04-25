#include <stdio.h>
#include <math.h>
float a, b, c;
void saisi (){
    printf("\nVeuillez la valeur de a : ");
    scanf("%f",&a);
    printf("\nVeuillez la valeur de b : ");
    scanf("%f",&b);
    printf("\nVeuillez la valeur de c : ");
    scanf("%f",&c);
}
float discriminant (){
    float delta ;
    delta = pow(b,2) - (4*a*c);
    return delta ;
}
void solutions(float d){
    float x1 , x2 , x ;
    if(d<0)
        printf("Pas de sulution reelles\n");
    else if (d==0){
        x = (-b)/(2*a);
        printf("La solution est : %2.f \n",x);
    }
    else {
        x1 = (-b-sqrt(d))/(2*a);
        x2 = (-b+sqrt(d))/(2*a);
        printf("Les solutions sont : %2.f et %2.f \n",x1,x2);

    }

}

int main (){

    float delta ;
    saisi();
    delta = discriminant();
    solutions(delta);

    return 0;
}