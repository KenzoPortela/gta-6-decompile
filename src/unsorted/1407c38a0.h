#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c38a0_33 s_1400016d0_33
#define s_1407c38a0_0 s_1401651a0_0
#define s_1407c38a0_32 s_140014c60_34

struct s_1407c38a0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[156];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c38a0_34) == 165, "");

struct s_1401651a0_0;

extern uint64_t g_147bc1418;
extern uint64_t g_149ce48f0;
extern uint64_t g_149f15e78;

uint64_t sub_1407c38a0(struct s_1407c38a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
