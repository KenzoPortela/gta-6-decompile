#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c554b0_32 s_140001440_34

struct s_144c554b0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c554b0_0) == 20, "");
struct s_144c554b0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[35];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c554b0_33) == 60, "");
struct s_144c554b0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c554b0_34) == 168, "");

struct s_144c554b0_0;

void sub_144c554b0(struct s_144c554b0_0 *a1);

#ifdef __cplusplus
}
#endif
