#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144804c20_0 s_1400ebd90_0
#define s_144804c20_33 s_1400ebd90_33
#define s_144804c20_34 s_14061c460_0
#define s_144804c20_35 s_141991ff0_34
#define s_144804c20_36 s_14001b020_1

struct s_144804c20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[52];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144804c20_32) == 88, "");

struct s_1400ebd90_0;

void sub_144804c20(struct s_144804c20_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
