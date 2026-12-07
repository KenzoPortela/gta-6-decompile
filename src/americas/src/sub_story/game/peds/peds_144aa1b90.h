#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa1b90_34 s_140105560_48
#define s_144aa1b90_0 s_140007b80_0
#define s_144aa1b90_32 s_14000a5e0_32
#define s_144aa1b90_35 s_140007210_32

struct s_144aa1b90_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[44];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[132];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa1b90_33) == 252, "");

struct s_140007b80_0;

void sub_144aa1b90(struct s_144aa1b90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
