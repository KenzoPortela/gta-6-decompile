#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143130120_32 s_1400df830_33
#define s_143130140_32 s_14312c920_33
#define s_143130140_34 s_14023f840_35
#define s_143130140_35 s_140001440_34

struct s_143130140_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143130140_33) == 68, "");

struct class_1463cdf90;
struct class_1463ce370;

void sub_143130140(struct class_1463cdf90 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
