#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e65c30_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[92];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e65c30_1) == 132, "");

struct s_142e65c30_1;

void sub_142e65c30(uint64_t a1, struct s_142e65c30_1 *a2);

#ifdef __cplusplus
}
#endif
