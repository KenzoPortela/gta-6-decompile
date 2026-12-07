#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a46dc0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a46dc0_1) == 116, "");

struct s_142a46dc0_1;

void sub_142a46dc0(uint64_t a1, struct s_142a46dc0_1 *a2);

#ifdef __cplusplus
}
#endif
