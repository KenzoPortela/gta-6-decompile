#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d1b1f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1b1f0_0) == 37, "");

struct s_141d1b1f0_0;

void sub_141d1b1f0(struct s_141d1b1f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
