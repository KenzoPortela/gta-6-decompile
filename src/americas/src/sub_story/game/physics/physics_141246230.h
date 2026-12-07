#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141246230_0 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[1];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[5];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246230_0) == 82, "");

struct s_141246230_0;

float sub_141246230(struct s_141246230_0 *a1);

#ifdef __cplusplus
}
#endif
