#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14031ff90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[24];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[96];
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[12];
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[32];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[28];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[28];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[28];
            union { uint32_t f0x190_32; float f0x190_f32; };
            uint8_t _pad_0x194[28];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[28];
            uint32_t f0x1d0_32;
            uint8_t _pad_0x1d4[348];
            uint32_t f0x330_32;
            uint8_t _pad_0x334[12];
            uint64_t f0x340_64;
            uint8_t _pad_0x348[24];
            uint64_t f0x360_64;
            uint8_t _pad_0x368[8];
            uint64_t f0x370_64;
            uint64_t f0x378_64;
            uint64_t f0x380_64;
            uint64_t f0x388_64;
            uint64_t f0x390_64;
            uint8_t _pad_0x398[4];
            union { uint32_t f0x39c_32; float f0x39c_f32; };
            uint32_t f0x3a0_32;
            uint8_t _pad_0x3a4[8];
            union { uint32_t f0x3ac_32; float f0x3ac_f32; };
            union { uint32_t f0x3b0_32; float f0x3b0_f32; };
            union { uint32_t f0x3b4_32; float f0x3b4_f32; };
            uint8_t _pad_0x3b8[4];
            union { uint32_t f0x3bc_32; float f0x3bc_f32; };
            uint32_t f0x3c0_32;
            uint32_t f0x3c4_32;
            uint32_t f0x3c8_32;
            uint32_t f0x3cc_32;
            union { uint32_t f0x3d0_32; float f0x3d0_f32; };
            union { uint32_t f0x3d4_32; float f0x3d4_f32; };
            union { uint32_t f0x3d8_32; float f0x3d8_f32; };
            uint8_t _pad_0x3dc[96];
            union { uint32_t f0x43c_32; float f0x43c_f32; };
            uint8_t _pad_0x440[24];
            uint32_t f0x458_32;
            uint8_t _pad_0x45c[4];
            uint32_t f0x460_32;
            uint32_t f0x464_32;
            uint8_t _pad_0x468[8];
            uint32_t f0x470_32;
            uint8_t _pad_0x474[16];
            uint8_t f0x484_8;
            uint8_t f0x485_8;
            uint8_t f0x486_8;
            uint8_t _pad_0x487[5];
            uint8_t f0x48c_8;
            uint8_t f0x48d_8;
            uint8_t _pad_0x48e[1];
            uint8_t f0x48f_8;
            uint8_t _pad_0x490[2];
            uint8_t f0x492_8;
            uint8_t f0x493_8;
            uint8_t f0x494_8;
            uint8_t f0x495_8;
            uint8_t _pad_0x496[3];
            uint8_t f0x499_8;
            uint8_t _pad_0x49a[8];
            uint8_t f0x4a2_8;
            uint8_t f0x4a3_8;
            uint8_t _pad_0x4a4[2];
            uint8_t f0x4a6_8;
            uint8_t _pad_0x4a7[73];
            uint32_t f0x4f0_32;
            uint8_t _pad_0x4f4[4];
            uint64_t f0x4f8_64;
            uint32_t f0x500_32;
            uint32_t f0x504_32;
            uint32_t f0x508_32;
            uint32_t f0x50c_32;
            uint8_t _pad_0x510[4];
            uint32_t f0x514_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[948];
            uint64_t f0x3b4_64;
            uint8_t _pad1_0x3bc[230];
            uint16_t f0x4a2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ff90_0) == 1304, "");

struct s_14031ff90_0;

void sub_14031ff90(struct s_14031ff90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
