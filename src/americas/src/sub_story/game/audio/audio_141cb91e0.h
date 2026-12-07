#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cb91e0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb91e0_0) == 72, "");

struct s_141cb91e0_0;

extern uint8_t g_149e470f8[];
extern uint8_t g_149e47258[];

int32_t sub_141cb91e0(struct s_141cb91e0_0 *a1);

#ifdef __cplusplus
}
#endif
