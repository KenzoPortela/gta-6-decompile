#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e045e0_33 s_140d23cc0_33

struct s_142e045e0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e045e0_32) == 40, "");

extern uint8_t g_14ab76b88[];
extern uint64_t g_14ab76b90;
extern uint32_t g_14ab76b98;
extern uint64_t g_14ab76ba0;

uint64_t sub_142e04530(uint32_t a1);
void *sub_142e045e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
