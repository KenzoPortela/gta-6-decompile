#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142069840_32 s_140302130_0

struct s_142069840_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[991];
    uint32_t f0x3f0_32;
    uint8_t f0x3f4_8;
    uint8_t _pad_0x3f5[799];
    uint32_t f0x714_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142069840_0) == 1816, "");

struct s_142069840_0;

int32_t sub_142069840(struct s_142069840_0 *a1);

#ifdef __cplusplus
}
#endif
