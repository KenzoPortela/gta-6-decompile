#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401611e0_32 {
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401611e0_32) == 440, "");

extern uint32_t g_1492ab2d4;
extern uint64_t g_1492ab2d8;

void *sub_1401611e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
