#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc8640_33 s_1403ab770_0

struct s_141cc8640_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2328];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc8640_0) == 2352, "");
struct s_141cc8640_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[104];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[8];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[12];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc8640_32) == 180, "");

struct s_141cc8640_0;

int32_t sub_141cc8640(struct s_141cc8640_0 *a1, float a2, uint8_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
