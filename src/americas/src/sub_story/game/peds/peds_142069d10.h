#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142069d10_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[2176];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142069d10_32) == 2208, "");

int32_t sub_142069d10(uint32_t a1);

#ifdef __cplusplus
}
#endif
