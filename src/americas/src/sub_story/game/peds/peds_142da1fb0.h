#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da1fb0_1 s_142c55cb0_2
#define s_142da1fb0_0 s_142da1f80_0
#define s_142c55cb0_2 s_1400b7600_35

struct s_142da1fb0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[14];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[182];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1fb0_32) == 282, "");
struct s_142da1fb0_33 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
    uint8_t _pad_0x102[86];
    uint64_t f0x158_64;
    uint16_t f0x160_16;
    uint8_t _pad_0x162[86];
    uint64_t f0x1b8_64;
    uint16_t f0x1c0_16;
    uint8_t _pad_0x1c2[14];
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1fb0_33) == 474, "");

struct s_142da1f80_0;
struct s_1400b7600_35;

void sub_142da1fb0(struct s_142da1fb0_0 *a1, struct s_142da1fb0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
