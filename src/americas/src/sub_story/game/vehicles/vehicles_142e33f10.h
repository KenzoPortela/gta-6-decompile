#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e33f10_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[1900];
    uint32_t f0x7c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e33f10_32) == 1992, "");

int32_t sub_142e33f10(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
