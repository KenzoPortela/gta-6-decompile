#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140323750_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint32_t f0xb0_32;
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint32_t f0xb8_32;
    uint8_t f0xbc_8;
    uint8_t f0xbd_8;
    uint8_t f0xbe_8;
    uint8_t f0xbf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323750_0) == 192, "");

struct s_140323750_0;

void sub_140323750(struct s_140323750_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
