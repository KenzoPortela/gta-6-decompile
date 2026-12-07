#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401339a0_32 s_1400feec0_32

struct s_1401339a0_0 {
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401339a0_0) == 476, "");

struct s_1401339a0_0;

int8_t sub_1401339a0(struct s_1401339a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
