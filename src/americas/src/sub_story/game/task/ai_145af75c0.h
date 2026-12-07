#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145af75c0_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[13];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[63];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[120];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[47];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[47];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[47];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[47];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[47];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[47];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[47];
    uint8_t f0x220_8;
    uint8_t _pad_0x221[47];
    uint8_t f0x250_8;
    uint8_t _pad_0x251[47];
    uint8_t f0x280_8;
    uint8_t _pad_0x281[47];
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[47];
    uint8_t f0x2e0_8;
    uint8_t _pad_0x2e1[47];
    uint32_t f0x310_32;
    uint8_t _pad_0x314[57012];
    uint32_t f0xe1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145af75c0_0) == 57804, "");

struct s_145af75c0_0;

struct s_145af75c0_0 *sub_145af75c0(struct s_145af75c0_0 *a1);

#ifdef __cplusplus
}
#endif
