#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fb0420_0 {
    uint8_t _pad_0x0[16];
    union { uint64_t f0x10_64; double f0x10_f64; };
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0420_0) == 80, "");
struct s_140fb0420_32 {
    uint8_t _pad_0x0[560];
    union { uint64_t f0x230_64; double f0x230_f64; };
    union { uint64_t f0x238_64; double f0x238_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0420_32) == 576, "");

struct s_140fb0420_0;

float sub_140fb0420(struct s_140fb0420_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
