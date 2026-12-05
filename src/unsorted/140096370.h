#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140096370_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[132];
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[50];
    uint8_t f0x1a6_8;
    uint8_t f0x1a7_8;
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140096370_0) == 425, "");
struct s_140096370_32 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140096370_32) == 84, "");
struct s_140096370_33 {
    uint8_t _pad_0x0[256];
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140096370_33) == 258, "");

struct s_140096370_0;

void sub_140096370(struct s_140096370_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
