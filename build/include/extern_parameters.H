
#ifndef EXTERNAL_PARAMETERS_H
#define EXTERNAL_PARAMETERS_H
#include <AMReX_BLFort.H>
#include <AMReX_REAL.H>

#include <extern_type.H>

  extern_t init_extern_parameters();

  namespace eos_rp {
    extern AMREX_GPU_MANAGED bool use_eos_coulomb;
    extern AMREX_GPU_MANAGED bool eos_input_is_constant;
    extern AMREX_GPU_MANAGED amrex::Real eos_ttol;
    extern AMREX_GPU_MANAGED amrex::Real eos_dtol;
    extern AMREX_GPU_MANAGED amrex::Real prad_limiter_rho_c;
    extern AMREX_GPU_MANAGED amrex::Real prad_limiter_delta_rho;
  }
  namespace network_rp {
    extern AMREX_GPU_MANAGED amrex::Real small_x;
    extern AMREX_GPU_MANAGED bool use_tables;
    extern AMREX_GPU_MANAGED bool use_c12ag_deboer17;
  }

#endif
