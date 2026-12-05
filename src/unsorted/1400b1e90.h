#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400b1e90_32 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1e90_32) == 248, "");

extern uint64_t g_14abb6910;

int32_t sub_1400b1e90(uint32_t a1);

#ifdef __cplusplus
}
#endif
