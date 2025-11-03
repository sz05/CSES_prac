#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

long long m = 1000000007;
// long long m = 998244353;

long long fastExpo(long long base, long long exp)
{
  long long res = 1;
  base %= m;
  while (exp > 0)
  {
    if (exp % 2 == 1)
      res = (res * base) % m;
    base = (base * base) % m;
    exp /= 2;
  }
  return res;
}

long long modInverse(long long n)
{
  return fastExpo(n, m - 2);
}

const int maxLength = 4 * (1e5) + 10;
long long fact[maxLength];
long long invFact[maxLength];

void facts(int n)
{
  fact[0] = 1;
  invFact[0] = 1;
  for (int i = 1; i <= n; i++)
  {
    fact[i] = (fact[i - 1] * i) % m;
    invFact[i] = modInverse(fact[i]);
  }
}

long long ncr(int n, int r)
{
  if (r < 0 || r > n)
  {
    return 0;
  }
  return (((fact[n] * invFact[r]) % m) * invFact[n - r]) % m;
}

const int N = 1e7;
bitset<N + 1> is_prime;

void sieve()
{
  is_prime.set();
  is_prime[0] = is_prime[1] = 0;
  for (int i = 2; i * i <= N; i++)
    if (is_prime[i])
      for (int j = i * i; j <= N; j += i)
        is_prime[j] = 0;
}

void solve()
{
  int a, b;
  cin >> a >> b;

  if (a > b)
  {
    swap(a, b);
  }

  if (b > (2 * a))
  {
    cout << "NO" << endl;
    return;
  }

  if (((a + b) % 3) == 0)
  {
    cout << "YES" << endl;
    return;
  }
  else
  {
    cout << "NO" << endl;
    return;
  }
}

int32_t main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  cin >> t;
  while (t--)
  {
    solve();
  }

  return 0;
}