#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14087acf0_33 s_1401338a0_32
#define s_14087acf0_34 s_140609a20_1

struct s_14087acf0_32 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087acf0_32) == 184, "");

extern uint64_t g_1478b0db0;
extern uint64_t g_1478b0db8;

void *sub_14087acf0(uint32_t a1);

#ifdef __cplusplus
}
#endif
