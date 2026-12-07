#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa78d0_0 s_140007b80_0
#define s_144aa78d0_32 s_140001440_32
#define s_144aa78d0_33 s_14006bc20_32
#define s_144aa78d0_35 s_140564150_39

struct s_144aa78d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa78d0_34) == 92, "");

struct s_140007b80_0;

uint64_t sub_144aa78d0(struct s_144aa78d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
