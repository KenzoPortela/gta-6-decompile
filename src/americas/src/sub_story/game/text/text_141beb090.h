#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141beb090_1 s_1400016d0_33
#define s_141beb090_32 s_14002fc40_0

struct s_141beb090_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[136];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[22];
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141beb090_0) == 275, "");

struct s_141beb090_0;
struct s_1400016d0_33;

extern uint8_t g_1475a0838[];
extern uint8_t g_1475a0844;
extern uint8_t g_1475a0848[];
extern uint8_t g_1475a0854;
extern uint8_t g_1475a0858[];
extern uint8_t g_1475a0864;

void sub_141beb090(struct s_141beb090_0 *a1, struct s_141beb090_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
