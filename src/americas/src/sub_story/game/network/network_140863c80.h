#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140863c80_33 s_140001440_32
#define s_140863c80_34 s_14026c2d0_33
#define s_140863c80_35 s_140051d40_34
#define s_140863c80_36 s_140003c30_33
#define s_140863c80_37 s_140003c30_33

struct s_140863c80_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863c80_32) == 2288, "");

int32_t sub_140863c80(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
