#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f4b50_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[20];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[39];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f4b50_32) == 116, "");
#define s_1400f4b50_0 class_14652c990

#define s_1400f4b50_0 class_14652c990
struct class_14652c990;

void sub_1400f4b50(struct s_1400f4b50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
