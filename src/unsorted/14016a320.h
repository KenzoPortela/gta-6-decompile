#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14016a320_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[447];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint64_t f0x1d8_64;
    uint8_t f0x1e0_8;
    uint8_t _pad_0x1e1[3];
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    uint8_t _pad_0x1e8[60];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[11];
    uint8_t f0x230_8;
    uint8_t _pad_0x231[3];
    union { uint32_t f0x234_32; float f0x234_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a320_0) == 568, "");

struct s_14016a320_0;

int8_t sub_14016a320(struct s_14016a320_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
