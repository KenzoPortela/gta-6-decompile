#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144482c90_32 s_1403d5620_0
#define s_144482c90_0 s_140001440_32
#define s_144482c90_34 s_14005d3e0_41

struct s_144482c90_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144482c90_33) == 24, "");

struct s_140001440_32;

int8_t sub_144482c90(struct s_144482c90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
