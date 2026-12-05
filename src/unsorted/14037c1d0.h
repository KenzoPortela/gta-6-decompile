#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037c1d0_33 s_14037c1d0_32
#define s_14037c1d0_34 s_1400262f0_0

struct s_14037c1d0_32 {
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint64_t f0x280_64;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint64_t f0x290_64;
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037c1d0_32) == 672, "");

extern uint32_t g_14a4a1480;
extern uint32_t g_14a4a1484;
extern uint64_t g_14a4a1488;

void sub_14037c1d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
