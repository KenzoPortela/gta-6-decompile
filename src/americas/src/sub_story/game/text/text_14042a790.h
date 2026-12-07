#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14042a790_33 s_14001b020_1

struct s_14042a790_32 {
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a790_32) == 960, "");

extern uint64_t g_1499ab1d8;

int8_t sub_14042a790(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
