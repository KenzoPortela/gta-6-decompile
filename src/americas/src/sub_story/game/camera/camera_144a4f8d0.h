#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a4f8d0_0 s_140118050_0
#define s_144a4f8d0_33 s_140051d40_34

struct s_144a4f8d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4f8d0_32) == 330, "");

struct s_140118050_0;

void sub_144a4f8d0(struct s_144a4f8d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
