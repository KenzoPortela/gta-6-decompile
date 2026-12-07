#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e1cc40_33 s_140003340_34
#define s_141e1cc40_34 s_141e1cc40_16

struct s_141e1cc40_16 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e1cc40_16) == 169, "");
struct s_141e1cc40_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e1cc40_32) == 169, "");

extern uint64_t g_1499fed10;

void sub_141e1cc40(void);

#ifdef __cplusplus
}
#endif
