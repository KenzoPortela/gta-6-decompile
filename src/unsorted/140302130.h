#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140302130_33 s_140001440_34
#define s_140302130_34 s_140052c00_37

struct s_140302130_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[68];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[32];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[1];
            uint16_t f0x9a_16;
            uint16_t f0x9c_16;
            uint8_t f0x9e_8;
            uint32_t f0x9f_32;
            uint8_t _pad_0xa3[13];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            uint8_t _pad_0xc4[44];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            union { uint32_t f0x100_32; float f0x100_f32; };
            uint8_t _pad_0x104[4];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[12];
            uint32_t f0x124_32;
            uint8_t _pad_0x128[4];
            uint8_t f0x12c_8;
            uint8_t _pad_0x12d[3];
            uint16_t f0x130_16;
            uint8_t _pad_0x132[1];
            uint8_t f0x133_8;
            uint32_t f0x134_32;
            uint8_t _pad_0x138[4];
            uint8_t f0x13c_8;
            uint8_t f0x13d_8;
            uint8_t f0x13e_8;
            uint8_t _pad_0x13f[5];
            uint32_t f0x144_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint8_t f0xa0_8;
            uint8_t f0xa1_8;
            uint32_t f0xa2_32;
            uint8_t _pad1_0xa6[102];
            uint32_t f0x10c_32;
            uint8_t _pad1_0x110[28];
            uint32_t f0x12c_32;
            uint8_t _pad1_0x130[5];
            uint8_t f0x135_8;
            uint8_t f0x136_8;
            uint32_t f0x137_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302130_0) == 328, "");
struct s_140302130_32 {
    uint8_t _pad_0x0[508];
    uint8_t f0x1fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302130_32) == 509, "");
struct s_1403022e0_32 {
    uint8_t _pad_0x0[1420];
    uint32_t f0x58c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403022e0_32) == 1424, "");

struct s_140302130_0;

uint128_t sub_140302130(struct s_140302130_0 *a1, void *a2);
int8_t sub_1403022e0(uint8_t a1);

#ifdef __cplusplus
}
#endif
