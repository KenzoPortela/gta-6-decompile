#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc59a0_0 s_140bc5950_0
#define s_140bc59a0_32 s_140003340_34

struct s_140bc5950_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[136];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            union { uint32_t f0x98_32; float f0x98_f32; };
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[16];
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[27];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint8_t f0x10c_8;
            uint8_t _pad_0x10d[19];
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint8_t f0x12c_8;
            uint8_t _pad_0x12d[75];
            uint8_t f0x178_8;
            uint8_t _pad_0x179[7];
            uint64_t f0x180_64;
            uint64_t f0x188_64;
            uint64_t f0x190_64;
            uint64_t f0x198_64;
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[8];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[4];
            uint8_t f0x1b8_8;
            uint8_t _pad_0x1b9[3];
            uint32_t f0x1bc_32;
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[20];
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[12];
            uint32_t f0x1e8_32;
            uint8_t _pad_0x1ec[8];
            uint32_t f0x1f4_32;
            uint64_t f0x1f8_64;
            uint32_t f0x200_32;
            uint32_t f0x204_32;
            uint32_t f0x208_32;
            uint8_t _pad_0x20c[4];
            uint8_t f0x210_8;
            uint8_t f0x211_8;
            uint8_t f0x212_8;
            uint8_t f0x213_8;
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t f0x216_8;
            uint8_t _pad_0x217[1];
            uint32_t f0x218_32;
            uint32_t f0x21c_32;
            union { uint32_t f0x220_32; float f0x220_f32; };
            uint8_t f0x224_8;
            uint8_t f0x225_8;
            uint8_t _pad_0x226[2];
            uint32_t f0x228_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint64_t f0xc0_64;
            uint8_t _pad1_0xc8[56];
            uint64_t f0x100_64;
            uint8_t _pad1_0x108[28];
            uint64_t f0x124_64;
            uint8_t _pad1_0x12c[230];
            uint16_t f0x212_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5950_0) == 556, "");

struct s_140bc5950_0;
struct s_140bc5950_0;

uint64_t sub_140bc5950(struct s_140bc5950_0 *a1, uint64_t a2);
uint64_t sub_140bc59a0(struct s_140bc59a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
