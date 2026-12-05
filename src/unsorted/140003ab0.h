#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140003ab0_32 s_140001550_32
#define s_140003ab0_33 s_140003a10_33
#define s_140003ab0_35 s_140003a10_33

struct s_140003ab0_34 {
    uint8_t _pad_0x0[5032];
    uint64_t f0x13a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003ab0_34) == 5040, "");
struct s_140003ab0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003ab0_36) == 16, "");

extern uint64_t g_149e1dac0;
extern uint64_t g_149e1dac8;
extern uint64_t g_149e1dad0;

void sub_140003ab0(uint64_t a1);

#ifdef __cplusplus
}
#endif
