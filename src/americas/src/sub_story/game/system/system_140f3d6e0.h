#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f3d6e0_32 s_1401a2d00_0
#define s_140f3d6e0_33 s_140007210_32
#define s_140f3d6e0_34 s_1401774e0_33
#define s_140f3d6e0_35 s_1402e61b0_35

struct s_140f3d6e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[752];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[32];
    union { uint32_t f0x338_32; float f0x338_f32; };
    union { uint32_t f0x33c_32; float f0x33c_f32; };
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d6e0_0) == 840, "");

struct s_140f3d6e0_0;

void sub_140f3d6e0(struct s_140f3d6e0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
