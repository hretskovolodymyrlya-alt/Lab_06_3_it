#pragma once
#include <iostream>
#include <iomanip>
#include <random>
#include <algorithm>
#include <cmath>
using namespace std;
void fill(int* a,int n,mt19937& g){for(int i=0;i<n;++i)a[i]=uniform_int_distribution<int>(-20,50)(g);}
template<class T> void print(const T* a,int n){for(int i=0;i<n;++i)cout<<setw(6)<<a[i];cout<<'\n';}
int sumSquares(const int* a,int n){int s=0;for(int i=0;i<n;++i)s+=a[i]*a[i];return s;}
template<class T> T sumSquares(const T* a,int n){T s{};for(int i=0;i<n;++i)s+=a[i]*a[i];return s;}
