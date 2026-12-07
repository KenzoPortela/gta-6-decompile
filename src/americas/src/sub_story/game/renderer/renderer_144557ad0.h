#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144557ad0_0 {
    uint8_t _pad_0x0[140];
    uint64_t f0x8c_64;
    uint8_t _pad_0x94[28];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[16];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[4];
    union { uint32_t f0xec_32; float f0xec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144557ad0_0) == 240, "");

struct s_144557ad0_0;

float sub_144557ad0(struct s_144557ad0_0 *a1);

#ifdef __cplusplus
}
#endif
