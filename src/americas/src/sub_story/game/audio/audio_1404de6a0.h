#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404de6b0_0 s_140001440_32
#define s_1404de6b0_33 s_14000c2f0_34

struct s_1404de6b0_32 {
    uint8_t _pad_0x0[1712];
    uint16_t f0x6b0_16;
    uint8_t _pad_0x6b2[2];
    uint16_t f0x6b4_16;
    uint8_t _pad_0x6b6[83];
    uint8_t f0x709_8;
    uint8_t f0x70a_8;
    uint8_t f0x70b_8;
    uint8_t _pad_0x70c[4];
    uint64_t f0x710_64;
    uint32_t f0x718_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404de6b0_32) == 1820, "");

struct s_140001440_32;

int8_t sub_1404de6a0(struct s_1404de6b0_0 *a1);
int8_t sub_1404de6b0(struct s_1404de6b0_0 *a1);

#ifdef __cplusplus
}
#endif
