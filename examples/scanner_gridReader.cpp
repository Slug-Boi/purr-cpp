#include "../kattio.hpp"
#include <iostream>
using namespace kattio;

int main() {
  Scanner sc;
  int w, h;

  w = sc.nextInt();
  h = sc.nextInt();
  char** n = sc.gridArr<char>(w,h);
  std::cout << n[2][2];
}
