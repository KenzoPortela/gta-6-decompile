#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446b46a0_32 s_1400016d0_33
#define s_1446b46a0_34 s_140049600_0
#define s_1446b46a0_35 s_1400019e0_34

struct s_1446b46a0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1339];
    uint8_t f0x54c_8;
    uint8_t _pad_0x54d[843];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446b46a0_33) == 2208, "");
#define s_1446b46a0_0 class_14666b350

struct class_14666b350;

void sub_1446b46a0(struct class_14666b350 *a1);

#ifdef __cplusplus
}
#endif
