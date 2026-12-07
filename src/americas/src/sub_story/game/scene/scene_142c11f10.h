#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c11f10_32 s_1400019e0_34

struct s_142c11f10_0 {
    uint8_t _pad_0x0[2404];
    uint32_t f0x964_32;
    uint32_t f0x968_32;
    uint8_t _pad_0x96c[4];
    uint32_t f0x970_32;
    uint32_t f0x974_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c11f10_0) == 2424, "");

struct s_142c11f10_0;

int8_t sub_142c11f10(struct s_142c11f10_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
