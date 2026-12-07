#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b764c0_1 s_140064f50_2

struct s_141b764c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[124];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[3];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[440];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint8_t _pad_0x294[4];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[388];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[536];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[256];
    uint32_t f0x758_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b764c0_0) == 1884, "");

struct s_141b764c0_0;
struct s_140064f50_2;

extern uint64_t g_1479f76f8;

void sub_141b764c0(struct s_141b764c0_0 *a1, struct s_141b764c0_1 *a2);

#ifdef __cplusplus
}
#endif
