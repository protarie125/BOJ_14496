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
using vvl = vector<vl>;
using P = pair<ll, ll>;
using vb = vector<bool>;

ll a, b, N, M;
vvl adj;

ll Solve() {
  queue<P> q{};
  q.push({a, 0});

  vb ivis(N + 1, false);
  ivis[a] = true;

  while (!q.empty()) {
    auto [x, d] = q.front();
    q.pop();

    if (x == b) return d;

    for (const auto& y : adj[x]) {
      if (ivis[y]) continue;

      q.push({y, d + 1});
      ivis[y] = true;
    }
  }

  return -1;
}

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> a >> b >> N >> M;
  adj = vvl(N + 1, vl{});

  while (0 < (M--)) {
    ll x, y;
    cin >> x >> y;

    adj[x].push_back(y);
    adj[y].push_back(x);
  }

  const auto& ans = Solve();
  cout << ans;

  return 0;
}
