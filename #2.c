#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<wchar.h>
#include<locale.h>
#ifdef _WIN32
#include <io.h>
#include <fcntl.h>
#endif

int main() {

//Configurações gerais
	setlocale(LC_ALL, "");

#ifdef _WIN32
	_setmode(_fileno(stdout), _O_U16TEXT);
#endif
//fim

//Código principal
	float a, b, c, b_for,c_for, raiz1=0, raiz2=0, delta=0, complex_coeficient=0, raiz_abs_delta=0;
	int b_int=0, a_int=0, raiz_abs_delta_int=0;
	char s1, s2;

	wprintf(L"\n|ESTE PROGRAMA RESOLVE EQUAÇÕES QUADRÁTICAS|\n\n");
	wprintf(L"                -b ± √Δ");
	wprintf(L"\n               \u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\n");
	wprintf(L"                   2a");

	wprintf(L"\n\n-Digite os coeficientes-\n");
	wprintf(L"a: ");
	wscanf(L"%f", &a);
	wprintf(L"b: ");
	wscanf(L"%f", &b);
	wprintf(L"c: ");
	wscanf(L"%f", &c);

	delta= pow(b,2)-(4*a*c);

	if (b<0) {
		b_for=fabs(b);
		s1='-';
	} else {
		b_for=b;
		s1='+';
	}

	if (c<0) {
		c_for=fabs(c);
		s2='-';
	} else {
		c_for=c;
		s2='+';
	}

	system("cls");

	wprintf(L"\nEquação: %gx²%c%gx%c%g = 0", a, s1, b_for, s2, c_for);
	wprintf(L"\nΔ = %g\n",delta);

	if (delta>=0) {
		raiz1= (sqrt(delta)-b)/(2*a);
		raiz2= (-b-sqrt(delta))/(2*a);

		if(raiz1!=raiz2) {
			wprintf(L"\n\nResultado:\nX\'= %g\nX\"= %g\n\n", raiz1, raiz2);
		} else {
			wprintf(L"\n\nResultado:\nX= %g\n\n", raiz1);
		}

	} else {

		raiz_abs_delta = sqrt(fabs(delta));
		if (b==floor(b) && a==floor(a) && raiz_abs_delta==floor(raiz_abs_delta) ) {
			b_int=b;
			a_int=a;
			raiz_abs_delta_int=raiz_abs_delta;
		}
		b=-b;

		if (raiz_abs_delta==floor(raiz_abs_delta)) {

			if ( b_int % (2*a_int)==0 && raiz_abs_delta_int % (2*a_int)==0 ) {
				wprintf(L"\n\nResultado:\nX = %g ± %gi\n", b/(2*a), raiz_abs_delta/(2*a));
			} else {
				wprintf(L"\n\nResultado:\n\n      %g ± %gi\n", b, raiz_abs_delta);
				wprintf(L" X = \u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\n");
				wprintf(L"          %g", 2*a);
			}

		} else {

			wprintf(L"\n\nResultado:\n\n      %g ± i√%g\n", b, fabs(delta));
			wprintf(L" X = \u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\u2500\n");
			wprintf(L"          %g", 2*a);

		}


	}


	wprintf(L"\n\n");
	system("pause");
	return 0;
}
