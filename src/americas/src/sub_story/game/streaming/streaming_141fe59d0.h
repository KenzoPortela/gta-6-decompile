#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe59d0_33 s_1400535c0_34

struct s_141fe59d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[5];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe59d0_32) == 80, "");
#define s_141fe59d0_1 class_146396a60

struct class_146396a20;
#define s_141fe59d0_1 class_146396a60
struct class_146396a60;

void sub_141fe59d0(uint64_t a1, struct s_141fe59d0_1 *a2, struct class_146396a20 *a3, void *a4);

#ifdef __cplusplus
}
#endif
