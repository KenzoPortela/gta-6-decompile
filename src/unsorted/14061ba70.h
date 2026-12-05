#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14061ba70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[448];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[112];
            union { uint32_t f0x238_32; float f0x238_f32; };
            uint8_t _pad_0x23c[8];
            union { uint32_t f0x244_32; float f0x244_f32; };
            uint32_t f0x248_32;
            uint8_t _pad_0x24c[5];
            uint8_t f0x251_8;
            uint8_t _pad_0x252[86];
            uint32_t f0x2a8_32;
            uint8_t _pad_0x2ac[44];
            uint64_t f0x2d8_64;
            uint8_t _pad_0x2e0[32];
            union { uint32_t f0x300_32; float f0x300_f32; };
            union { uint32_t f0x304_32; float f0x304_f32; };
            union { uint32_t f0x308_32; float f0x308_f32; };
            uint8_t _pad_0x30c[4];
            union { uint32_t f0x310_32; float f0x310_f32; };
            union { uint32_t f0x314_32; float f0x314_f32; };
            union { uint32_t f0x318_32; float f0x318_f32; };
            union { uint32_t f0x31c_32; float f0x31c_f32; };
            union { uint32_t f0x320_32; float f0x320_f32; };
            uint8_t _pad_0x324[44];
            uint32_t f0x350_32;
            uint32_t f0x354_32;
            union { uint32_t f0x358_32; float f0x358_f32; };
            uint8_t _pad_0x35c[8];
            uint32_t f0x364_32;
            union { uint32_t f0x368_32; float f0x368_f32; };
            union { uint32_t f0x36c_32; float f0x36c_f32; };
            union { uint32_t f0x370_32; float f0x370_f32; };
            union { uint32_t f0x374_32; float f0x374_f32; };
            union { uint32_t f0x378_32; float f0x378_f32; };
            uint8_t _pad_0x37c[16];
            uint32_t f0x38c_32;
            union { uint32_t f0x390_32; float f0x390_f32; };
            union { uint32_t f0x394_32; float f0x394_f32; };
            union { uint32_t f0x398_32; float f0x398_f32; };
            union { uint32_t f0x39c_32; float f0x39c_f32; };
            union { uint32_t f0x3a0_32; float f0x3a0_f32; };
            union { uint32_t f0x3a4_32; float f0x3a4_f32; };
            uint8_t _pad_0x3a8[24];
            union { uint32_t f0x3c0_32; float f0x3c0_f32; };
            union { uint32_t f0x3c4_32; float f0x3c4_f32; };
            union { uint32_t f0x3c8_32; float f0x3c8_f32; };
            uint8_t f0x3cc_8;
            uint8_t _pad_0x3cd[3];
            uint32_t f0x3d0_32;
            uint8_t _pad_0x3d4[4];
            uint32_t f0x3d8_32;
            union { uint32_t f0x3dc_32; float f0x3dc_f32; };
            union { uint32_t f0x3e0_32; float f0x3e0_f32; };
            union { uint32_t f0x3e4_32; float f0x3e4_f32; };
            union { uint32_t f0x3e8_32; float f0x3e8_f32; };
            union { uint32_t f0x3ec_32; float f0x3ec_f32; };
            union { uint32_t f0x3f0_32; float f0x3f0_f32; };
            union { uint32_t f0x3f4_32; float f0x3f4_f32; };
            uint8_t _pad_0x3f8[32];
            uint32_t f0x418_32;
            uint8_t _pad_0x41c[12];
            union { uint32_t f0x428_32; float f0x428_f32; };
            union { uint32_t f0x42c_32; float f0x42c_f32; };
            uint8_t _pad_0x430[8];
            union { uint32_t f0x438_32; float f0x438_f32; };
            union { uint32_t f0x43c_32; float f0x43c_f32; };
            uint8_t _pad_0x440[16];
            uint32_t f0x450_32;
            uint32_t f0x454_32;
            uint8_t _pad_0x458[4];
            uint8_t f0x45c_8;
            uint8_t _pad_0x45d[3];
            uint32_t f0x460_32;
            uint8_t _pad_0x464[8];
            uint8_t f0x46c_8;
            uint8_t f0x46d_8;
            uint8_t _pad_0x46e[2];
            uint32_t f0x470_32;
            uint32_t f0x474_32;
            uint32_t f0x478_32;
            union { uint32_t f0x47c_32; float f0x47c_f32; };
            union { uint32_t f0x480_32; float f0x480_f32; };
            uint8_t _pad_0x484[4];
            uint8_t f0x488_8;
            uint8_t f0x489_8;
            uint8_t f0x48a_8;
            uint8_t f0x48b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1148];
            uint64_t f0x47c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ba70_0) == 1164, "");

struct s_14061ba70_0;

float sub_14061ba70(struct s_14061ba70_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
