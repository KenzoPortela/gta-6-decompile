#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe50c0_2 s_1401eb240_34
#define s_144fa99d0_1 s_140609c80_0

struct s_141fe50c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[28];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe50c0_32) == 168, "");

struct s_1401eb240_34;
struct s_140609c80_0;

int32_t sub_141fe50c0(struct s_144fa99d0_1 *a1, uint64_t a2, struct s_141fe50c0_2 *a3);

#ifdef __cplusplus
}
#endif
