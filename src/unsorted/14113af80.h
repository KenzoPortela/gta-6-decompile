#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14113af80_1 s_1400016d0_33
#define s_14113af80_32 s_140001440_34
#define s_14113af80_33 s_14025d7f0_35
#define s_14113af80_34 s_140bc2050_34
#define s_14113af80_35 s_1409cfa60_34
#define s_14113af80_36 s_140001440_34
#define s_14113af80_37 s_14003aff0_32
#define s_14113af80_38 s_1400019e0_34

struct s_14113af80_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af80_0) == 44, "");

struct s_14113af80_0;
struct s_1400016d0_33;

int32_t sub_14113af80(struct s_14113af80_0 *a1, struct s_14113af80_1 *a2);

#ifdef __cplusplus
}
#endif
