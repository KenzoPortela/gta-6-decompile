#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411e1080_32 s_1400525e0_35
#define s_1411e1080_33 s_140001440_32
#define s_1411e1080_34 s_1403b4e50_32

struct s_1411e1080_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[632];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[405];
    uint8_t f0x42d_8;
    uint8_t _pad_0x42e[6];
    uint8_t f0x434_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e1080_0) == 1077, "");
struct s_1411e1080_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e1080_1) == 32, "");

struct s_1411e1080_0;
struct s_1411e1080_1;

void sub_1411e1080(struct s_1411e1080_0 *a1, struct s_1411e1080_1 *a2);

#ifdef __cplusplus
}
#endif
