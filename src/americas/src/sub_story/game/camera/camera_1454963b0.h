#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454963b0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[80];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[8];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[2];
    uint8_t f0x97_8;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454963b0_32) == 168, "");
struct s_1454963b0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[52];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[64];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[280];
    uint8_t f0x1bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454963b0_33) == 445, "");

void sub_1454963b0(void);

#ifdef __cplusplus
}
#endif
