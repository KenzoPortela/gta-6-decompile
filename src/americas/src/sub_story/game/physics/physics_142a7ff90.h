#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a7ff90_0 {
    uint8_t _pad_0x0[1712];
    uint64_t f0x6b0_64;
    uint8_t _pad_0x6b8[16];
    uint32_t f0x6c8_32;
    uint8_t _pad_0x6cc[4];
    uint32_t f0x6d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7ff90_0) == 1748, "");

struct s_142a7ff90_0;

void sub_142a7ff90(struct s_142a7ff90_0 *a1);

#ifdef __cplusplus
}
#endif
