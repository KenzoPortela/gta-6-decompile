#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140babc00_0 {
    uint8_t _pad_0x0[7192];
    uint32_t f0x1c18_32;
    uint8_t _pad_0x1c1c[4];
    uint64_t f0x1c20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babc00_0) == 7208, "");
struct s_140babc50_0 {
    uint8_t _pad_0x0[7208];
    union { uint32_t f0x1c28_32; float f0x1c28_f32; };
    union { uint32_t f0x1c2c_32; float f0x1c2c_f32; };
    union { uint32_t f0x1c30_32; float f0x1c30_f32; };
    union { uint32_t f0x1c34_32; float f0x1c34_f32; };
    union { uint32_t f0x1c38_32; float f0x1c38_f32; };
    union { uint32_t f0x1c3c_32; float f0x1c3c_f32; };
    union { uint32_t f0x1c40_32; float f0x1c40_f32; };
    union { uint32_t f0x1c44_32; float f0x1c44_f32; };
    union { uint32_t f0x1c48_32; float f0x1c48_f32; };
    union { uint32_t f0x1c4c_32; float f0x1c4c_f32; };
    union { uint32_t f0x1c50_32; float f0x1c50_f32; };
    union { uint32_t f0x1c54_32; float f0x1c54_f32; };
    uint8_t _pad_0x1c58[216];
    union { uint32_t f0x1d30_32; float f0x1d30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babc50_0) == 7476, "");

struct s_140babc00_0;
struct s_140babc50_0;

uint128_t sub_140babc00(struct s_140babc00_0 *a1);
uint128_t sub_140babc50(struct s_140babc50_0 *a1);

#ifdef __cplusplus
}
#endif
