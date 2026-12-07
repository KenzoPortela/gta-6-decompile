#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144962e60_1 s_140001830_35
#define s_144962f00_33 s_1400065c0_32

struct s_144962f00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144962f00_32) == 52, "");

struct s_140001830_35;

void sub_144962e60(void *a1, struct s_144962e60_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
void sub_144962f00(void *a1);

#ifdef __cplusplus
}
#endif
