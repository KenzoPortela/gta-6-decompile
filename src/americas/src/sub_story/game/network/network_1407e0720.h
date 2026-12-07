#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e0720_33 s_14001b020_1

struct s_1407e0720_32 {
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0720_32) == 1200, "");

extern uint64_t g_1499ab248;

int8_t sub_1407e0720(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
