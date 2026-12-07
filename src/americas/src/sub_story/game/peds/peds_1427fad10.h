#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427fad10_1 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[2];
    uint16_t f0x162_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427fad10_1) == 356, "");

struct s_1427fad10_1;

void sub_1427fad10(uint64_t a1, struct s_1427fad10_1 *a2);

#ifdef __cplusplus
}
#endif
