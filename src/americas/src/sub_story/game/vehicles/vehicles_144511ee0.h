#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144511ee0_32 s_14000bb80_33
#define s_144511ee0_34 s_14000b5b0_32
#define s_144511ee0_35 s_140007de0_32

struct s_144511ee0_33 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144511ee0_33) == 100, "");

void sub_144511ee0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
