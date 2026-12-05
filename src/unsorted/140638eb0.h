#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140638eb0_33 s_1400b2010_0
#define s_140638eb0_32 s_14018e5b0_0
#define s_140638eb0_34 s_14018e5b0_35

struct s_140638eb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2584];
    uint32_t f0xa28_32;
    uint8_t _pad_0xa2c[72];
    union { uint32_t f0xa74_32; float f0xa74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140638eb0_0) == 2680, "");

struct s_140638eb0_0;

void sub_140638eb0(struct s_140638eb0_0 *a1);

#ifdef __cplusplus
}
#endif
