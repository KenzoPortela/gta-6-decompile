#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409b16a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4378];
    uint8_t f0x112a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b16a0_32) == 4395, "");

extern uint8_t g_147645500[];

void sub_1409b16a0(void *a1);

#ifdef __cplusplus
}
#endif
