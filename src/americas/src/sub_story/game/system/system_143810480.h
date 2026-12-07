#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143810480_0 s_1400016d0_33
#define s_143810480_32 s_1402cdf20_32
#define s_143810480_33 s_14006ba10_33

struct s_143810480_34 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[12];
    uint32_t f0x664_32;
    uint8_t _pad_0x668[4];
    union { uint32_t f0x66c_32; float f0x66c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143810480_34) == 1648, "");

struct class_1465118d0;

void sub_143810480(struct class_1465118d0 *a1, float a2);

#ifdef __cplusplus
}
#endif
