#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140634730_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[200];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634730_0) == 324, "");

struct s_140634730_0;

uint128_t sub_140634730(struct s_140634730_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
