#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14011d940_35 s_140059f30_0
#define s_14011d940_32 s_1400856c0_33

struct s_14011d940_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011d940_33) == 232, "");
struct s_14011d940_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[80];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[84];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011d940_34) == 241, "");
struct s_14011d940_37 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[54];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011d940_37) == 74, "");
#define s_14011d940_36 class_146628a10

extern uint32_t g_14763b80c;
extern uint32_t g_14763b810;
extern uint32_t g_14763b814;
extern uint32_t g_14763b818;
extern uint32_t g_14763b81c;
extern uint32_t g_14763b824;
extern uint32_t g_14763b828;
extern uint32_t g_14763b82c;
extern uint64_t g_1492e32d0;

void sub_14011d940(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
