#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144768280_33 s_140066da0_32
#define s_144768280_34 s_140066da0_32
#define s_144768280_35 s_14000bb80_33
#define s_144768280_36 s_1400955c0_34
#define s_144768280_37 s_1400955c0_34
#define s_144768280_38 s_1400955c0_34
#define s_144768280_39 s_1400955c0_34
#define s_144768280_40 s_14003a110_32
#define s_144768280_41 s_140066da0_32

struct s_144768280_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[26];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144768280_32) == 56, "");

void sub_144768280(uint64_t a1);

#ifdef __cplusplus
}
#endif
