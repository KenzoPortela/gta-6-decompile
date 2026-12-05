#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140590a60_32 s_1400019e0_34

struct s_140590a60_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140590a60_33) == 49, "");

extern uint8_t g_1476d4ef0[];
extern uint32_t g_1476d4ef4;
extern uint64_t g_1476d4ef8;

void sub_140590a60(void *a1);

#ifdef __cplusplus
}
#endif
