#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc0ac0_0 s_1400016d0_33
#define s_140dc0ac0_33 s_1402fa200_33

struct s_140dc0ac0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[8];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0ac0_32) == 2224, "");

struct s_1400016d0_33;

int8_t sub_140dc0ac0(struct s_140dc0ac0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
