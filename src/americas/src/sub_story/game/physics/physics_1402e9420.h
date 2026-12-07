#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402e9420_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[320];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[140];
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[140];
            uint32_t f0x270_32;
            uint8_t _pad_0x274[140];
            uint32_t f0x300_32;
            uint8_t _pad_0x304[52];
            uint32_t f0x338_32;
            uint32_t f0x33c_32;
            uint32_t f0x340_32;
            uint32_t f0x344_32;
            uint32_t f0x348_32;
            uint32_t f0x34c_32;
            uint32_t f0x350_32;
            uint32_t f0x354_32;
            uint32_t f0x358_32;
            uint32_t f0x35c_32;
            uint32_t f0x360_32;
            uint32_t f0x364_32;
            uint8_t _pad_0x368[64];
            uint64_t f0x3a8_64;
            uint64_t f0x3b0_64;
            uint64_t f0x3b8_64;
            uint8_t _pad_0x3c0[56];
            uint64_t f0x3f8_64;
            uint64_t f0x400_64;
            uint64_t f0x408_64;
            uint8_t _pad_0x410[56];
            uint64_t f0x448_64;
            uint64_t f0x450_64;
            uint64_t f0x458_64;
            uint8_t _pad_0x460[56];
            uint64_t f0x498_64;
            uint64_t f0x4a0_64;
            uint64_t f0x4a8_64;
            uint32_t f0x4b0_32;
            uint32_t f0x4b4_32;
            uint64_t f0x4b8_64;
            uint8_t _pad_0x4c0[160];
            uint8_t f0x560_8;
            uint8_t _pad_0x561[111];
            uint64_t f0x5d0_64;
            uint8_t _pad_0x5d8[72];
            union { uint32_t f0x620_32; float f0x620_f32; };
            uint32_t f0x624_32;
            union { uint32_t f0x628_32; float f0x628_f32; };
            uint32_t f0x62c_32;
            uint32_t f0x630_32;
            uint32_t f0x634_32;
            uint32_t f0x638_32;
            uint32_t f0x63c_32;
            uint32_t f0x640_32;
            uint32_t f0x644_32;
            uint32_t f0x648_32;
            uint32_t f0x64c_32;
            uint32_t f0x650_32;
            uint8_t _pad_0x654[4];
            uint32_t f0x658_32;
            uint8_t f0x65c_8;
            uint8_t _pad_0x65d[3];
            uint32_t f0x660_32;
            uint32_t f0x664_32;
            uint8_t _pad_0x668[4];
            uint8_t f0x66c_8;
            uint8_t f0x66d_8;
            uint8_t f0x66e_8;
            uint8_t f0x66f_8;
            uint8_t f0x670_8;
            uint8_t f0x671_8;
            uint8_t f0x672_8;
            uint8_t f0x673_8;
            uint8_t f0x674_8;
            uint8_t f0x675_8;
            uint8_t _pad_0x676[2];
            uint32_t f0x678_32;
            uint32_t f0x67c_32;
            uint32_t f0x680_32;
            uint8_t f0x684_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1632];
            uint64_t f0x660_64;
            uint8_t _pad1_0x668[4];
            uint16_t f0x66c_16;
            uint16_t f0x66e_16;
            uint8_t _pad1_0x670[1];
            uint16_t f0x671_16;
            uint8_t _pad1_0x673[1];
            uint16_t f0x674_16;
            uint8_t _pad1_0x676[2];
            uint64_t f0x678_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e9420_0) == 1669, "");
struct s_1402e9420_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e9420_32) == 50, "");

struct s_1402e9420_0;

void sub_1402e9420(struct s_1402e9420_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
