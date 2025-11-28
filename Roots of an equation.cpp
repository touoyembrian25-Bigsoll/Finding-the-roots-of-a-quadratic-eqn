#include<stio.h>
#include<math.h>
// Function to find the roots of a quadratic equation//
void findroots(double a, double answer 1,answer 2){
     double determinant = b*b -4*a*c;
     if (determinant > 0){
     answer1 = (-b + sqrt(determinant))/(2*a);
     answer2 = (-b - sqrt(determinant))/(2*a);
     printf("Roots are real and different:%.2f and %.2f\n",answer 1,answer 2);
     }
     else if (determinant== 0) {
          answer 1 = answer 2= -b/(2*a);
          printf("Roots are real and same: %.2f + %.2fi and %.2f - %.2fi\n", answer 1, answer 2);
          }
          else{
               double realpart = -b / (2*a);
               double imaginarypart = sqrt(-determinant) / (2*a);
               printf("Roots are complex: %.2f + %.2fi and %.2fi - %.2fi\n" , realpart,  imaginarypart, realpart, imaginarypart);
               }
               }
int main() {
    double a, b, c;
    printf("Enter coefficients a, b, and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    
    if (a == 0){
          printf("This is not a quadratic equation.\n");
          } else {
                 findroots(a, b, c);
                 }
                 
                 return 0;
}
                             
