#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404da5d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da5d0_0) == 31, "");

struct s_1404da5d0_0;

void sub_1404da5d0(struct s_1404da5d0_0 *a1);

#ifdef __cplusplus
}
#endif
