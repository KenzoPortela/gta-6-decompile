#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403484f0_32 s_140049890_33
#define s_1403484f0_33 s_140077e60_33

struct s_1403484f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[120];
            uint64_t f0xc0_64;
            uint16_t f0xc8_16;
            uint16_t f0xca_16;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
            uint16_t f0xd8_16;
            uint16_t f0xda_16;
            uint8_t _pad_0xdc[4];
            uint64_t f0xe0_64;
            uint16_t f0xe8_16;
            uint16_t f0xea_16;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64;
            uint16_t f0xf8_16;
            uint16_t f0xfa_16;
            uint8_t _pad_0xfc[4];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint16_t f0x10a_16;
            uint8_t _pad_0x10c[20];
            union { uint32_t f0x120_32; float f0x120_f32; };
            union { uint32_t f0x124_32; float f0x124_f32; };
            union { uint32_t f0x128_32; float f0x128_f32; };
            union { uint32_t f0x12c_32; float f0x12c_f32; };
            uint8_t _pad_0x130[48];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            union { uint32_t f0x168_32; float f0x168_f32; };
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint8_t _pad_0x174[4];
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint64_t f0x190_64;
            uint8_t _pad_0x198[8];
            union { uint32_t f0x1a0_32; float f0x1a0_f32; };
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            union { uint32_t f0x1b4_32; float f0x1b4_f32; };
            uint64_t f0x1b8_64;
            uint8_t f0x1c0_8;
            uint8_t f0x1c1_8;
            uint8_t _pad_0x1c2[2];
            uint32_t f0x1c4_32;
            uint8_t _pad_0x1c8[8];
            uint32_t f0x1d0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint32_t f0xc8_32;
            uint8_t _pad1_0xcc[12];
            uint32_t f0xd8_32;
            uint8_t _pad1_0xdc[12];
            uint32_t f0xe8_32;
            uint8_t _pad1_0xec[12];
            uint32_t f0xf8_32;
            uint8_t _pad1_0xfc[12];
            uint32_t f0x108_32;
            uint8_t _pad1_0x10c[84];
            uint64_t f0x160_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403484f0_0) == 468, "");

struct s_1403484f0_0;

extern uint64_t g_148568268;

void *sub_1403484f0(struct s_1403484f0_0 *a1);

#ifdef __cplusplus
}
#endif
