#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d443a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[35];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d443a0_0) == 72, "");

struct s_141d443a0_0;

extern const v256_t g_14617f8e0;

struct s_141d443a0_0 *sub_141d443a0(struct s_141d443a0_0 *a1);

#ifdef __cplusplus
}
#endif
