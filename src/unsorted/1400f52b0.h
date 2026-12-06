#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f52b0_0 s_140004c80_0
#define s_1400f52b0_16 s_1400f5200_16

struct s_1400f52b0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f52b0_32) == 44, "");

struct s_140004c80_0;

void sub_1400f52b0(struct s_1400f52b0_0 *a1);

#ifdef __cplusplus
}
#endif
