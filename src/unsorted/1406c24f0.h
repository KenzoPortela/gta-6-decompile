#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c2510_33 s_14000b830_32

struct s_1406c24f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[34];
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[13];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c24f0_0) == 112, "");
struct s_1406c2510_32 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint16_t f0x160_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c2510_32) == 354, "");

struct s_1406c24f0_0;

uint64_t sub_1406c24f0(struct s_1406c24f0_0 *a1);
uint64_t sub_1406c2510(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
