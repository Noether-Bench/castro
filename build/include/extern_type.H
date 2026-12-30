#ifndef EXTERN_TYPE_H
#define EXTERN_TYPE_H

using namespace amrex::literals;

struct eos_param_t {
    bool use_eos_coulomb{true};
    bool eos_input_is_constant{true};
    amrex::Real eos_ttol{1.0e-8_rt};
    amrex::Real eos_dtol{1.0e-8_rt};
    amrex::Real prad_limiter_rho_c{-1.0e0_rt};
    amrex::Real prad_limiter_delta_rho{-1.0e0_rt};
};

struct network_param_t {
    bool use_tables{false};
    bool use_c12ag_deboer17{false};
    amrex::Real small_x{1.e-30_rt};
};

struct extern_t {
    eos_param_t eos;
    network_param_t network;
};

#endif
