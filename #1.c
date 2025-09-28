#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main() {
	float a,b,c, raiz1=0,raiz2=0,delta=0,squareroot=0;

	printf("\n-Digite os coeficientes-\n");
	printf("a: ");
	scanf("%f",&a);
	printf("b: ");
	scanf("%f",&b);
	printf("c: ");
	scanf("%f",&c);


	delta= pow(b,2)-(4*a*c);
	
	if (delta>=0) {
		squareroot= sqrt(delta);
		raiz1= (squareroot-b)/(2*a);
		raiz2= (0-b-squareroot)/(2*a);

		if(raiz1!=raiz2) {
			printf("\nX\'= %.4f\nX\"= %.4f\n\n",raiz1,raiz2);
		} else {
			printf("\nX= %.4f\n\n",raiz1);
		}
	} else printf("\nAs raizes sao COMPLEXAS!\n\n");



	system("pause");
	return 0;
}
