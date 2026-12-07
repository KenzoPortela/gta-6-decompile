#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dd2480_1 s_1400016d0_33

struct s_141dd2480_2 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd2480_2) == 88, "");

struct class_1466e56c0;
struct s_1400016d0_33;
struct s_141dd2480_2;

void sub_141dd2480(struct class_1466e56c0 *a1, struct s_141dd2480_1 *a2, struct s_141dd2480_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
