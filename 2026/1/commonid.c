#include <stdio.h>

int main(void) {
  FILE *fptr;

  fptr = fopen("input", "r");
  int nums[2000], i = 0;
  while (fscanf(fptr, "%d", &nums[i]) != EOF) {
  }
}
