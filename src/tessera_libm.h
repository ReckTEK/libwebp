// Tessera: the non-exact maths functions libwebp calls, routed to one implementation (the Rust `libm` crate, which the host of this
// library defines these functions over), so that an encoded file is the same on every platform. The platform's own libm differs in
// the last bit.
// `sqrt`, `floor`, `ceil` and `fabs` are exact in IEEE arithmetic and stay as they are.

#ifndef WEBP_TESSERA_LIBM_H_
#define WEBP_TESSERA_LIBM_H_

#ifdef __cplusplus
extern "C" {
#endif

double tessera_pow(double base, double exponent);
double tessera_exp(double x);
double tessera_log(double x);
double tessera_log2(double x);
double tessera_log10(double x);
double tessera_cbrt(double x);
double tessera_sin(double x);
double tessera_cos(double x);
float tessera_expf(float x);
float tessera_logf(float x);

#ifdef __cplusplus
}
#endif

#endif  // WEBP_TESSERA_LIBM_H_
