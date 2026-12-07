#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa2dc0_0 s_140007b80_0

struct s_144aa2dc0_32 {
    uint8_t _pad_0x0[3280];
    uint32_t f0xcd0_32;
    uint32_t f0xcd4_32;
    uint32_t f0xcd8_32;
    uint8_t _pad_0xcdc[9116];
    uint8_t f0x3078_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa2dc0_32) == 12409, "");

struct s_140007b80_0;

void sub_144aa2dc0(struct s_144aa2dc0_0 *a1, float a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
