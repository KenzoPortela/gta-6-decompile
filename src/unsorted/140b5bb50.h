#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5bb60_32 s_1402c7eb0_48
#define s_140b5bb60_33 s_140014c60_34

struct s_140b5bb60_34 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[269];
    uint8_t f0x19d_8;
    uint8_t _pad_0x19e[282];
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5bb60_34) == 700, "");

extern uint32_t g_14980fab4;
extern uint8_t g_14980fab8[];
extern uint64_t g_149811ab8;
extern uint32_t g_149833b84;

void sub_140b5bb50(void);
void sub_140b5bb60(void);

#ifdef __cplusplus
}
#endif
