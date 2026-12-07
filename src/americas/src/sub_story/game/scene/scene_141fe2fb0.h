#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fe2fb0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[38];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint32_t f0x70_32;
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe2fb0_0) == 124, "");

struct s_141fe2fb0_0;

extern uint8_t g_147ec61b0[];
extern uint8_t g_147ec61c0[];
extern uint8_t g_147ec61d0[];
extern uint8_t g_147ec79a8[];
extern uint8_t g_147ec79ac[];
extern uint8_t g_147ec79b0[];

void sub_141fe2fb0(struct s_141fe2fb0_0 *a1);

#ifdef __cplusplus
}
#endif
