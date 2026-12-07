#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da22b0_32 s_1408fe830_32
#define s_142c88740_2 s_1400016d0_33

struct s_142da22b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da22b0_0) == 80, "");
struct s_142da22b0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[38];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da22b0_33) == 186, "");

struct s_1400016d0_33;
struct s_142da22b0_0;

void sub_142da22b0(struct s_142da22b0_0 *a1, struct s_142c88740_2 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
