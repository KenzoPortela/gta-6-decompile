#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f21b90_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f21b90_32) == 28, "");

extern uint16_t g_149e4082a;

void sub_142f21b90(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
