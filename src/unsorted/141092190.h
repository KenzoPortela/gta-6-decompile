#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141092190_32 s_14000b0e0_35
#define s_141092190_33 s_14000b0e0_35
#define s_141092190_34 s_14000bf60_34
#define s_141092340_32 s_14000b0e0_35
#define s_141092340_33 s_14000b0e0_35

struct s_141092340_2 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[22];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[68];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[4];
    uint8_t f0xa9_8;
    uint8_t f0xaa_8;
    uint8_t _pad_0xab[1];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092340_2) == 200, "");

struct s_141092340_2;

int32_t sub_141092190(uint32_t a1, uint32_t a2, struct s_141092340_2 *a3);
int32_t sub_141092340(uint32_t a1, uint32_t a2, struct s_141092340_2 *a3, float a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
