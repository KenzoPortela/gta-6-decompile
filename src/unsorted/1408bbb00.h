#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408bbb00_0 s_14000eac0_32
#define s_144e702d0_2 s_1400262f0_0

struct s_1408bbb00_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbb00_32) == 56, "");

struct s_14000eac0_32;
struct s_1400262f0_0;

void sub_1408bbb00(struct s_1408bbb00_0 *a1, uint32_t a2, uint32_t a3, struct s_144e702d0_2 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
