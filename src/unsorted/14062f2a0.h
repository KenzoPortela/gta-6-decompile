#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14062f2a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[220];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f2a0_32) == 232, "");

extern uint8_t g_146dd5880[];
extern uint8_t g_149276c60[];
extern uint32_t g_149276c68;
extern uint64_t g_14a952360;

void sub_14062f2a0(void);
uint128_t sub_14062f300(void);
uint128_t sub_14062f310(void);

#ifdef __cplusplus
}
#endif
