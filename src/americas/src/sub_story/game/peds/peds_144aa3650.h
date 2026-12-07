#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa3650_0 s_140007b80_0
#define s_144aa3650_32 s_140001440_32

struct s_144aa3650_33 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa3650_33) == 56, "");

struct s_140007b80_0;

void sub_144aa3650(struct s_144aa3650_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
