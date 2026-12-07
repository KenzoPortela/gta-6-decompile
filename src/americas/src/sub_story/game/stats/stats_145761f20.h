#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145761f20_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145761f20_0) == 97, "");

struct s_145761f20_0;

float sub_145761f20(struct s_145761f20_0 *a1);

#ifdef __cplusplus
}
#endif
