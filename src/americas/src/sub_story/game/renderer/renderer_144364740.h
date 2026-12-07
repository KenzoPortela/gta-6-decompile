#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144364740_32 s_140006c10_32
#define s_144364740_33 s_14007c4d0_32

struct s_144364740_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144364740_0) == 96, "");

struct s_144364740_0;

void sub_144364740(struct s_144364740_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
