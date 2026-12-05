#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408816e0_1 {
    uint8_t _pad_0x0[684];
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[2276];
    uint32_t f0xb94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408816e0_1) == 2968, "");

struct s_1408816e0_1;

extern uint8_t g_149e53078;
extern uint8_t g_149e53378[];
extern uint8_t g_149e533b0[];

float sub_1408816e0(void *a1, struct s_1408816e0_1 *a2);

#ifdef __cplusplus
}
#endif
