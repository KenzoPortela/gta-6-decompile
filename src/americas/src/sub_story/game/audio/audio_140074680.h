#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140074680_0 s_1400552e0_1

struct s_140074680_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[146];
    uint8_t f0x126_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140074680_32) == 295, "");

struct s_1400552e0_1;

void *sub_140074680(struct s_140074680_0 *a1);

#ifdef __cplusplus
}
#endif
