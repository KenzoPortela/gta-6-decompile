#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144430080_32 s_140001550_32
#define s_144430080_33 s_140054df0_33

struct s_144430080_0 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144430080_0) == 32, "");

struct s_144430080_0;

void *sub_144430080(struct s_144430080_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
