#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14486f8c0_0 s_140d47120_33
#define s_140d47120_33 s_140755c60_0

struct s_14486f8c0_32 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14486f8c0_32) == 33, "");

struct s_140755c60_0;

float sub_14486f8c0(struct s_14486f8c0_0 *a1, uint8_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
