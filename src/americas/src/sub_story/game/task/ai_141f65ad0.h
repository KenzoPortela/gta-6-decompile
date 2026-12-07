#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f65ad0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f65ad0_0) == 40, "");

struct s_141f65ad0_0;

void sub_141f65ad0(struct s_141f65ad0_0 *a1);

#ifdef __cplusplus
}
#endif
