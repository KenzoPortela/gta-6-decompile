#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eec500_32 s_140001440_34
#define s_144eec500_33 s_14001b020_1

struct s_144eec500_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[76];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[38];
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[4];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[2];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[1];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eec500_0) == 206, "");

struct s_144eec500_0;

int32_t sub_144eec500(struct s_144eec500_0 *a1);

#ifdef __cplusplus
}
#endif
