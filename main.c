#include <stdio.h>

int main() {
  int n;
  int s = 0;
  if (scanf(" %d ",&n) == 1);
  for (int i = 1; i <= n; i++){
    s + = i;
  }
  printf("%d",s);
  return 0;
}