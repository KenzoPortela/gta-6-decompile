#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b441e0_33 s_140014c20_0
#define s_140b441e0_34 s_1400c0460_35

struct s_140b441e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b441e0_32) == 24, "");

extern uint64_t g_14ab73c10;
extern uint8_t g_14ab73c18[];
extern uint64_t g_14ab73c28;

uint64_t sub_140b44100(void);
void sub_140b441e0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
