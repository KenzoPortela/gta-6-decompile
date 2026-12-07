#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409773f0_33 s_14001b020_1

struct s_1409773f0_32 {
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409773f0_32) == 688, "");

extern uint64_t g_1499aadd0;

int8_t sub_1409773f0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
