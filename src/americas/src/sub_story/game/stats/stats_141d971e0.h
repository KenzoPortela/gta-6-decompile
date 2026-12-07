#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d971e0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[284];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d971e0_32) == 372, "");

int8_t sub_141d971e0(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
