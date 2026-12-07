#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a4e060_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4e060_1) == 28, "");

struct s_142a4e060_1;

void sub_142a4e060(uint64_t a1, struct s_142a4e060_1 *a2);

#ifdef __cplusplus
}
#endif
