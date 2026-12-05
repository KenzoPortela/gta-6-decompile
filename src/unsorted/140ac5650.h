#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac5650_33 s_1400262f0_0
#define s_140ac5650_34 s_1400262f0_0

struct s_140ac5650_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[116];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5650_32) == 152, "");

extern uint8_t g_14a922be8[];

void *sub_140ac5650(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
