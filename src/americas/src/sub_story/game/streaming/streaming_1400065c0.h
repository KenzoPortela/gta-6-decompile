#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400065c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400065c0_32) == 24, "");

extern uint64_t g_149c3e088;
extern uint8_t g_149c3e0a0[];
extern uint8_t g_149c3e0be;

uint64_t sub_1400065c0(void);

#ifdef __cplusplus
}
#endif
