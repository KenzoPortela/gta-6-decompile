#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14104bb80_32 s_1400095a0_32
#define s_14104bb80_35 s_14012c050_35

struct s_14104bb80_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104bb80_33) == 256, "");
struct s_14104bb80_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104bb80_34) == 40, "");

int8_t sub_14104bb80(uint64_t a1);

#ifdef __cplusplus
}
#endif
