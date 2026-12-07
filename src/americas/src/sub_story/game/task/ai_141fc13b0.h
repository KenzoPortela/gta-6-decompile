#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc13b0_2 s_140210970_34

struct s_141fc13b0_32 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[44];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[28];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[148];
    uint8_t f0x2ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc13b0_32) == 685, "");
#define s_141fc13b0_0 class_14631d910

struct class_14631d910;

void sub_141fc13b0(struct class_14631d910 *a1);

#ifdef __cplusplus
}
#endif
