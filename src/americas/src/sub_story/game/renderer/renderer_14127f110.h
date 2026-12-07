#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14127f110_0 s_14127e9e0_0
#define s_14127f110_33 s_140001140_32

struct s_14127f110_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[144];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127f110_32) == 252, "");
struct s_14127f110_34 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127f110_34) == 296, "");

struct s_14127e9e0_0;

void sub_14127f110(struct s_14127f110_0 *a1);

#ifdef __cplusplus
}
#endif
