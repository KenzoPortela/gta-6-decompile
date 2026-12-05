#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032fec0_0 s_140300240_0
#define s_14032fec0_33 s_14000b830_32
#define s_14032fec0_34 s_140003730_35

struct s_14032fec0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032fec0_32) == 40, "");

struct s_140300240_0;

extern uint8_t g_1492e32f8[];
extern uint64_t g_1492e3300;

uint64_t sub_14032fec0(struct s_14032fec0_0 *a1);

#ifdef __cplusplus
}
#endif
