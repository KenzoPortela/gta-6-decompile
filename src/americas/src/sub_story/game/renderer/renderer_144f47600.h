#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f47600_33 s_14012d160_32

struct s_144f47600_32 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[230];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[21];
    uint8_t f0x115_8;
    uint8_t f0x116_8;
    uint8_t _pad_0x117[63881];
    uint32_t f0xfaa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f47600_32) == 64164, "");

int8_t sub_144f47600(uint32_t a1, uint64_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
