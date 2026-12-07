#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400095a0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400095a0_32) == 48, "");

extern uint64_t g_14a958670;

void *sub_1400095a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
