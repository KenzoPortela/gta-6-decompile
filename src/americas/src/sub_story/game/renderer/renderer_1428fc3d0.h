#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428fc3d0_0 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[156];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[108];
    union { uint32_t f0x114_32; float f0x114_f32; };
    uint8_t _pad_0x118[156];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[108];
    union { uint32_t f0x224_32; float f0x224_f32; };
    uint8_t _pad_0x228[156];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[108];
    union { uint32_t f0x334_32; float f0x334_f32; };
    uint8_t _pad_0x338[156];
    uint32_t f0x3d4_32;
    uint8_t _pad_0x3d8[108];
    union { uint32_t f0x444_32; float f0x444_f32; };
    uint8_t _pad_0x448[156];
    uint32_t f0x4e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428fc3d0_0) == 1256, "");

struct s_1428fc3d0_0;

int8_t sub_1428fc3d0(struct s_1428fc3d0_0 *a1);

#ifdef __cplusplus
}
#endif
