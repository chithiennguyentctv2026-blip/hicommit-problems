#include <stdio.h>

int main() {
    double w, h, BMI;

    scanf("%lf %lf", &w, &h);

    BMI = w / ((h / 100) * (h / 100));

    if (BMI < 18.5)
        printf("UNDERWEIGHT\n");
  else if (18.5 <= BMI && BMI < 25)
        printf("NORMAL\n");
   else if (25 <= BMI && BMI < 30)
        printf("OVERWEIGHT\n");
    else if
        printf("OBESE\n");
    
    return 0;
}