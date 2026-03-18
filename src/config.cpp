#include "config.hpp"

#include <cmath>

double norm2(const Vec2& v)
{
    return v.x * v.x + v.y * v.y;
}

int Ncurves = 2;
int Nx = 1000;

int output_Nx = 100;

int output_every = 300;

double L = 5.0;
double Tfinal = 2.0;

double output_dt = 0.1;

double dt_min = 1e-10;
double dt_max = 1e-1;

double eps_reg = 1e-9;
double tol_newton = 1e-9;
int max_newton = 40;
double tol_time = 1e-6;

void initialize_curves(
    std::vector<std::vector<Vec2>>& psi,
    const Grid& grid)
{
    for (int i = 0; i < Nx; i++) {
        const double x = grid.x[i];

        psi[0][i] = Vec2(0.5-exp(-x*x)*cos(x)/exp(0), -exp(-x*x)*sin(x)/exp(0));
        psi[1][i] = Vec2(-0.5 + exp(-x*x)*cos(x)/exp(0), exp(-x*x)*sin(x)/exp(0));
    }
}
