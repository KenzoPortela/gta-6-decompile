#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aa40a0_32 s_14000b5b0_32
#define s_142aa40a0_33 s_140003c30_33

struct s_142aa40a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[214];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[172];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[36];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa40a0_0) == 488, "");
struct s_142aa40a0_34 {
    uint8_t _pad_0x0[632];
    union { uint32_t f0x278_32; float f0x278_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa40a0_34) == 636, "");

struct s_142aa40a0_0;

float sub_142aa40a0(struct s_142aa40a0_0 *a1);

#ifdef __cplusplus
}
#endif
