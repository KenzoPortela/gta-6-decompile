#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14076a8f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[252];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076a8f0_32) == 264, "");

extern uint8_t g_147bdfdc0[];
extern uint32_t g_147bdfdc8;

void *sub_14076a8f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
