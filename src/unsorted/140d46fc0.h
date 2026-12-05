#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d46fc0_34 s_1400b2010_0
#define s_140d46fc0_32 s_14018e5b0_0
#define s_140d46fc0_35 s_140324a60_35

struct s_140d46fc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2584];
    uint32_t f0xa28_32;
    uint32_t f0xa2c_32;
    uint8_t _pad_0xa30[68];
    union { uint32_t f0xa74_32; float f0xa74_f32; };
    uint8_t _pad_0xa78[68];
    union { uint32_t f0xabc_32; float f0xabc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46fc0_0) == 2752, "");
#define s_140d46fc0_33 class_1465fb480

struct s_140d46fc0_0;

extern const uint8_t g_14617dae0[];

void sub_140d46fc0(struct s_140d46fc0_0 *a1);

#ifdef __cplusplus
}
#endif
