#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403e20e0_34 s_1401d85a0_34
#define s_144ecb080_0 s_1400016d0_33

struct s_1403e20e0_32 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e20e0_32) == 124, "");
struct s_1403e20e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[309];
    uint8_t f0x16d_8;
    uint8_t _pad_0x16e[2];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e20e0_33) == 372, "");

struct s_1400016d0_33;

int8_t sub_1403e20d0(struct s_144ecb080_0 *a1);
int8_t sub_1403e20e0(struct s_144ecb080_0 *a1);

#ifdef __cplusplus
}
#endif
