#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14040bf10_0 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[124];
    uint8_t f0x280_8;
    uint8_t _pad_0x281[7];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[8];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[8];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[4];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[12];
    uint8_t f0x2c0_8;
    uint8_t _pad_0x2c1[15];
    uint8_t f0x2d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040bf10_0) == 721, "");

struct s_14040bf10_0;

int32_t sub_14040bf10(struct s_14040bf10_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
