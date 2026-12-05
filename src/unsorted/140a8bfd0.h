#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8bfd0_37 s_140004430_0
#define s_140a8bfd0_32 s_140001550_32
#define s_140a8bfd0_33 s_140003a10_33
#define s_140a8bfd0_35 s_14002eb40_36
#define s_140a8bfd0_36 s_1400313f0_36

struct s_140a8bfd0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8bfd0_34) == 16, "");

extern uint64_t g_147650430;

void sub_140a8bfd0(void);

#ifdef __cplusplus
}
#endif
