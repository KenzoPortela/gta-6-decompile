#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140004b40_32 s_140001550_32

struct s_140004b40_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t f0x44_8;
            uint8_t _pad_0x45[7];
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint16_t f0x6a_16;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint16_t f0x78_16;
            uint16_t f0x7a_16;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint16_t f0x9a_16;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[3];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[1040];
            uint64_t f0x4c8_64;
            uint8_t _pad_0x4d0[16];
            uint64_t f0x4e0_64;
            uint8_t _pad_0x4e8[8];
            uint64_t f0x4f0_64;
            uint8_t _pad_0x4f8[4];
            uint32_t f0x4fc_32;
            uint8_t _pad_0x500[20];
            uint32_t f0x514_32;
            uint8_t _pad_0x518[20];
            uint32_t f0x52c_32;
            uint8_t _pad_0x530[180];
            uint32_t f0x5e4_32;
            uint8_t _pad_0x5e8[20];
            uint32_t f0x5fc_32;
            uint8_t _pad_0x600[72];
            uint64_t f0x648_64;
            uint8_t _pad_0x650[16];
            uint64_t f0x660_64;
            uint8_t f0x668_8;
            uint8_t _pad_0x669[37];
            uint8_t f0x68e_8;
            uint8_t _pad_0x68f[33];
            uint64_t f0x6b0_64;
            uint32_t f0x6b8_32;
            uint8_t _pad_0x6bc[4];
            uint64_t f0x6c0_64;
            uint32_t f0x6c8_32;
            uint32_t f0x6cc_32;
            uint32_t f0x6d0_32;
            uint32_t f0x6d4_32;
            uint8_t f0x6d8_8;
            uint8_t _pad_0x6d9[1671];
            uint32_t f0xd60_32;
            uint8_t _pad_0xd64[60];
            uint16_t f0xda0_16;
            uint8_t f0xda2_8;
            uint8_t _pad_0xda3[109];
            uint32_t f0xe10_32;
            uint32_t f0xe14_32;
            uint32_t f0xe18_32;
            uint32_t f0xe1c_32;
            uint8_t f0xe20_8;
            uint8_t _pad_0xe21[23];
            uint32_t f0xe38_32;
            uint8_t _pad_0xe3c[124];
            uint32_t f0xeb8_32;
            uint8_t _pad_0xebc[28];
            uint32_t f0xed8_32;
            uint8_t _pad_0xedc[20];
            uint8_t f0xef0_8;
            uint8_t _pad_0xef1[3];
            uint32_t f0xef4_32;
            uint16_t f0xef8_16;
            uint16_t f0xefa_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad1_0x10[32];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[16];
            uint32_t f0x44_32;
            uint8_t _pad1_0x48[32];
            uint32_t f0x68_32;
            uint8_t _pad1_0x6c[44];
            uint32_t f0x98_32;
            uint8_t _pad1_0x9c[1580];
            uint64_t f0x6c8_64;
            uint64_t f0x6d0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad2_0x38[96];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004b40_0) == 3836, "");
struct s_140004b40_33 {
    uint8_t _pad_0x0[5204];
    uint32_t f0x1454_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004b40_33) == 5208, "");

struct s_140004b40_0;

void *sub_140004b40(struct s_140004b40_0 *a1);

#ifdef __cplusplus
}
#endif
