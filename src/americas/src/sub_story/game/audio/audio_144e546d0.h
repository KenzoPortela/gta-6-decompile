#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e546d0_33 s_14003f3f0_0

struct s_144e546d0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[91];
    uint8_t f0xf5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e546d0_32) == 246, "");
#define s_144e546d0_34 class_146186300

struct s_14003f470_0;

void sub_144e546d0(struct s_14003f470_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
