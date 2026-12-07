#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140133a10_0 s_1401339d0_0
#define s_1401339d0_0 s_1401339a0_0

struct s_140133a10_32 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140133a10_32) == 20, "");

struct s_1401339a0_0;

void sub_140133a10(struct s_140133a10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
