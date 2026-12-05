#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141125740_0 s_140082520_32
#define s_141125740_32 s_140001440_34
#define s_141125740_35 s_140001440_32
#define s_141125740_36 s_141125740_33

struct s_141125740_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125740_33) == 72, "");
struct s_141125740_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[202];
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125740_34) == 236, "");

struct s_140082520_32;

int32_t sub_141125740(struct s_141125740_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
