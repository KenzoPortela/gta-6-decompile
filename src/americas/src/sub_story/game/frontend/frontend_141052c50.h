#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141052d10_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint32_t f0x2a_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052d10_1) == 46, "");
#define s_141052d10_0 class_1465f7c40

struct class_1465f7c40;
struct s_140140740_2;
struct s_140140740_3;
struct s_141052d10_1;

void sub_141052d10(struct class_1465f7c40 *a1, struct s_141052d10_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
