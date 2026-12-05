#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005feb0_1 s_140008b80_1

struct s_14005feb0_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005feb0_0) == 168, "");
struct s_14005feb0_32 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[104];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[100];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[16];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[4];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005feb0_32) == 286, "");
#define s_14005feb0_34 class_1462e6510
#define s_14005feb0_33 class_1462e68f0

struct s_14005feb0_0;
struct s_140008b80_1;

void sub_14005feb0(struct s_14005feb0_0 *a1, struct s_14005feb0_1 *a2, float a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
