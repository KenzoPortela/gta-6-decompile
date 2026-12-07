#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141729740_0 s_140500000_0
#define s_141729740_32 s_14001b020_1

struct s_141729740_3 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141729740_3) == 74, "");
struct s_141729740_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141729740_33) == 74, "");

struct s_140500000_0;
struct s_141729740_3;

uint64_t sub_141729740(struct s_141729740_0 *a1, uint32_t a2, uint32_t a3, struct s_141729740_3 *a4);

#ifdef __cplusplus
}
#endif
