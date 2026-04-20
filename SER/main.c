#pragma warning(disable: 4996)
#include <stdio.h>
#define maxlen 100
void reverse(char a[], int e, int o) {
	int i = ((o - e) - ((o - e) % 2)) / 2, r = e, l = o, x = 0;
	char g = ' ';
	while (x < i) {
		g = a[x + r];
		a[x + r] = a[l - 1];
		a[l - 1] = g;
		l -= 1;
		x += 1;
	}
}
int IsANum(char c) {
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')) {
		return 1;
	}
	else return 0;
}
void SwapWords(char a[]) {
	int flag = IsANum(a[0]);
	int x = 0;
	int lw1 = 0, rw1 = 0, lw2 = 0, rw2 = 0;
	while (x < maxlen) {
		while (flag != 4) {
			if (IsANum(a[x]) != IsANum(a[x + 1])) {
				if (flag == 0) {
					lw1 = x + 1;
				}
				if (flag == 1) {
					rw1 = x + 1;
				}
				if (flag == 2) {
					lw2 = x + 1;
				}
				if (flag == 3) {
					rw2 = x + 1;
				}
				flag += 1;
			}
			x += 1;
			if (x == maxlen) {
				break;
			}
		}
		if (rw2 != 0) {
			int y=lw1;
			reverse(a, lw1, rw2);
			int  flag = 0;
			while (flag != 2) {
				if (IsANum(a[y]) != IsANum(a[y + 1])) {
					if (flag == 0) {
						rw1 = y + 1;
					}
					if (flag == 1) {
						lw2 = y + 1;
					}
					flag += 1;
				}
				y += 1;
				if (y == maxlen) {
					break;
				}
			}
			reverse(a, lw1, rw1);
			reverse(a, rw1, lw2);
			reverse(a, lw2, rw2);
		}
		flag = 0;
		lw1 = 0;
		rw1 = 0;
		lw2 = 0;
		rw2 = 0;
	}
}
int main() {
	int q = 1;
	while (q != 0) {
		int lw1 = 0, rw1 = 0, lw2 = 0, rw2 = 0;
		int k = 1, p = 1, s = 0, y = 0, flag = 1;
		char str[maxlen] = { 0 };
		fgets(str, maxlen, stdin);
		if (str[0] == '\n') {
			break;
		}
		SwapWords(str);
		printf("%s", str);
	}
}