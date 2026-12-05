#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400bdeb0_32 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdeb0_32) == 4, "");

extern uint32_t g_14aaf6bd4;
extern uint8_t g_14aaf6bd8[];

void sub_1400bdeb0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
