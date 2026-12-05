#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c69e0_32 s_1400019e0_34

struct s_1400c69e0_33 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c69e0_33) == 42, "");

extern uint32_t g_148d7aa04;
extern uint64_t g_148d7aa08;

uint128_t sub_1400c69e0(void *a1, uint8_t a2, uint128_t a3, void *a4);

#ifdef __cplusplus
}
#endif
