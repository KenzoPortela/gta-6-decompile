#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14036b000_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[14];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[8];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[14];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[26];
            uint8_t f0x62_8;
            uint8_t _pad_0x63[1];
            uint64_t f0x64_64;
            uint8_t _pad_0x6c[20];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[140];
            uint32_t f0x130_32;
            uint16_t f0x134_16;
            uint8_t _pad_0x136[90];
            uint64_t f0x190_64;
            uint64_t f0x198_64;
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[80];
            uint64_t f0x1f8_64;
            uint64_t f0x200_64;
            uint64_t f0x208_64;
            uint8_t _pad_0x210[80];
            uint64_t f0x260_64;
            uint64_t f0x268_64;
            uint64_t f0x270_64;
            uint8_t _pad_0x278[4];
            uint32_t f0x27c_32;
            union { uint32_t f0x280_32; float f0x280_f32; };
            uint8_t f0x284_8;
            uint8_t _pad_0x285[11];
            uint32_t f0x290_32;
            uint8_t _pad_0x294[8];
            uint32_t f0x29c_32;
            uint64_t f0x2a0_64;
            uint64_t f0x2a8_64;
            uint8_t _pad_0x2b0[4];
            uint32_t f0x2b4_32;
            uint8_t _pad_0x2b8[32];
            uint32_t f0x2d8_32;
            uint32_t f0x2dc_32;
            uint64_t f0x2e0_64;
            uint8_t f0x2e8_8;
            uint8_t f0x2e9_8;
            uint8_t _pad_0x2ea[6];
            uint32_t f0x2f0_32;
            uint8_t f0x2f4_8;
            uint8_t f0x2f5_8;
            uint8_t _pad_0x2f6[6];
            uint32_t f0x2fc_32;
            uint64_t f0x300_64;
            uint8_t f0x308_8;
            uint8_t f0x309_8;
            uint8_t _pad_0x30a[22];
            uint32_t f0x320_32;
            uint8_t _pad_0x324[112];
            uint32_t f0x394_32;
            uint8_t _pad_0x398[232];
            uint64_t f0x480_64;
            uint32_t f0x488_32;
            uint8_t _pad_0x48c[2];
            uint8_t f0x48e_8;
            uint8_t _pad_0x48f[1];
            uint64_t f0x490_64;
            uint8_t _pad_0x498[8];
            uint64_t f0x4a0_64;
            uint8_t _pad_0x4a8[336];
            uint64_t f0x5f8_64;
            uint8_t _pad_0x600[464];
            uint64_t f0x7d0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[49];
            uint8_t f0x31_8;
            uint8_t _pad1_0x32[82];
            uint32_t f0x84_32;
            uint8_t _pad1_0x88[8];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[460];
            uint32_t f0x264_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036b000_0) == 2008, "");

struct s_14036b000_0;

int8_t sub_14036b000(struct s_14036b000_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
