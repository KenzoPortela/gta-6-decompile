#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f2970_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[648];
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2970_0) == 680, "");

struct s_1400f2970_0;

extern uint8_t g_149fee680[];

void *sub_1400f2970(struct s_1400f2970_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
