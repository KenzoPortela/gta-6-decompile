#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141102de0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[32];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[32];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[1952];
    uint64_t f0x828_64;
    uint8_t _pad_0x830[352];
    uint64_t f0x990_64;
    uint8_t _pad_0x998[352];
    uint64_t f0xaf8_64;
    uint32_t f0xb00_32;
    uint16_t f0xb04_16;
    uint8_t f0xb06_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141102de0_0) == 2823, "");

struct s_141102de0_0;

extern uint8_t g_149265328;
extern uint16_t g_149265354;

void sub_141102de0(struct s_141102de0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
