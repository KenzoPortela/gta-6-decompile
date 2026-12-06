#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14053a3f0_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053a3f0_32) == 24, "");

extern uint64_t g_1498f6088;

int8_t sub_14053a3e0(void);
int8_t sub_14053a3f0(void);

#ifdef __cplusplus
}
#endif
