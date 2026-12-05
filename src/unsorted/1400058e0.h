#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400058e0_0 {
    uint8_t _pad_0x0[3860];
    uint32_t f0xf14_32;
    uint8_t _pad_0xf18[828];
    uint32_t f0x1254_32;
    uint8_t _pad_0x1258[6204];
    uint32_t f0x2a94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400058e0_0) == 10904, "");

struct s_1400058e0_0;

extern uint32_t g_14a95dde8;
extern uint32_t g_14a95ddec;
extern uint64_t g_14a95ddf0;

void sub_1400058e0(struct s_1400058e0_0 *a1);
void sub_140005940(void);

#ifdef __cplusplus
}
#endif
