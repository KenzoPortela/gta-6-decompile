#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400feec0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400feec0_32) == 8, "");

extern uint64_t g_1499a3a98;
extern uint16_t g_1499a3aa0;

void sub_1400feec0(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
