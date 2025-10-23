    #include <stdio.h>

    int factorial(int n){
        if (n <= 1)
            return 1;
        return n * factorial(n-1);
    }

    int fib(int n){
        if (n == 0)
            return 0;
        if (n == 1)
            return 1;
        return fib(n-1) + fib(n-2);
    }

    int main (){

        //Factorial
        int n, meniu,f;

        printf("Meniu:\n1. Factorial\n2. Fibbonaci\nAlege: ");
        scanf("%d",&meniu);
        
        switch (meniu)
        {
        case 1:
            printf("\nIntrodu n= ");
            scanf("%d", &n);
            f = factorial(n);
            printf("%d! = %d", n, f);
            break;
        case 2:
            printf("\nIntrodu n= ");
            scanf("%d", &n);
            f = fib(n);
            printf("Numarul lui Fibbonaci pentru %d este %d",n,f);
            break;
        default:
            printf("Valoare incorecta, reincearca: ");
            scanf("%d", meniu);
        }

        













    return 0;
}