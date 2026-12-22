#include <iostream>
#include <set>
#include <span>
#include <utility>
#include <vector>

namespace std {

template <typename T1, typename T2>
ostream &operator<<(ostream &os, const pair<T1, T2> &p) {
  return os << p.first << " " << p.second;
}

template <typename T1, typename T2>
istream &operator>>(istream &is, pair<T1, T2> &p) {
  return is >> p.first >> p.second;
}

template <typename T>
ostream &operator<<(ostream &os, const vector<T> &v) {
  if (!v.empty()) {
    os << v[0];
    for (int i = 1; i < std::ssize(v); ++i) {
      os << " " << v[i];
    }
  }
  return os;
}

template <typename T>
istream &operator>>(istream &is, vector<T> &v) {
  for (auto &el : v) std::cin >> el;
  return is;
}

template <typename T, size_t N>
ostream &operator<<(ostream &os, const array<T, N> &a) {
  if (!a.empty()) {
    os << a[0];
    for (int i = 1; i < N; ++i) {
      os << " " << a[i];
    }
  }
  return os;
}

template <typename T, size_t N>
istream &operator>>(istream &is, array<T, N> &a) {
  for (auto &el : a) std::cin >> el;
  return is;
}

template <typename T>
ostream &operator<<(ostream &os, span<T> s) {
  if (!s.empty()) {
    os << s[0];
    for (int i = 1; i < std::ssize(s); ++i) {
      os << " " << s[i];
    }
  }
  return os;
}

template <typename T>
ostream &operator<<(ostream &os, const set<T> &s) {
  std::string_view sep = "";
  for (auto &el : s) {
    os << sep << el;
    sep = " ";
  }
  return os;
}

} // namespace std
