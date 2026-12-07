#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c14d0_32 s_1400535c0_35

struct s_1406c14d0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[640];
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    union { uint32_t f0x2ec_32; float f0x2ec_f32; };
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c14d0_0) == 760, "");

struct s_1406c14d0_0;

void sub_1406c14d0(struct s_1406c14d0_0 *a1);

#ifdef __cplusplus
}
#endif
