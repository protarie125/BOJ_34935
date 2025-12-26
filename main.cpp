#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll N;
  cin >> N;

  ll prev;
  cin >> prev;

  bool ans = true;
  for (auto i = 1; i < N; ++i) {
    ll A;
    cin >> A;

    if (A <= prev) {
      ans = false;
      break;
    }

    prev = A;
  }

  cout << (ans ? 1 : 0);

  return 0;
}
