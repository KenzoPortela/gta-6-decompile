#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14076fe20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[276];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[80];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[16];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[12];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    uint8_t _pad_0x1ac[8];
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[4];
    uint8_t f0x1c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fe20_0) == 453, "");
struct s_14076fe20_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fe20_32) == 60, "");

struct s_14076fe20_0;

void sub_14076fe20(struct s_14076fe20_0 *a1, uint128_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
