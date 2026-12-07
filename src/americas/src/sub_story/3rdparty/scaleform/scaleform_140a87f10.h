#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a87f10_0 s_1405ce620_0
#define s_140a87f10_34 s_140003730_35

struct s_140a87f10_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a87f10_32) == 36, "");
#define s_140a87f10_33 class_14631efb0

struct s_1405ce620_0;

void sub_140a87f10(struct s_140a87f10_0 *a1);

#ifdef __cplusplus
}
#endif
