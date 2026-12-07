#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f7ac0_34 s_1400b2010_0
#define s_1420f7ac0_33 s_14018e5b0_0
#define s_1420f7ac0_35 s_140324a60_35
#define s_1420f7ac0_32 s_1404f6530_35

struct s_1420f7ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[944];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    uint8_t _pad_0x3c4[1560];
    union { uint32_t f0x9dc_32; float f0x9dc_f32; };
    uint8_t _pad_0x9e0[80];
    uint64_t f0xa30_64;
    uint8_t _pad_0xa38[64];
    union { uint32_t f0xa78_32; float f0xa78_f32; };
    uint8_t _pad_0xa7c[64];
    union { uint32_t f0xabc_32; float f0xabc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f7ac0_0) == 2752, "");

struct s_1420f7ac0_0;

void sub_1420f7ac0(struct s_1420f7ac0_0 *a1);

#ifdef __cplusplus
}
#endif
