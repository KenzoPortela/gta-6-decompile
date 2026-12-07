#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b2080_33 s_140070be0_32
#define s_1400b2080_35 s_140070be0_33
#define s_1400b2080_36 s_14003d350_33

struct s_1400b2080_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t f0x64_8;
    uint8_t _pad_0x65[2];
    uint8_t f0x67_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2080_0) == 104, "");
struct s_1400b2080_1 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[34];
    uint16_t f0x8a_16;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[6];
    uint16_t f0xaa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2080_1) == 172, "");
struct s_1400b2080_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[780];
    uint32_t f0x314_32;
    uint8_t _pad_0x318[164];
    uint32_t f0x3bc_32;
    uint8_t _pad_0x3c0[60];
    uint32_t f0x3fc_32;
    uint8_t f0x400_8;
    uint8_t _pad_0x401[47];
    uint8_t f0x430_8;
    uint8_t _pad_0x431[2083];
    uint16_t f0xc54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2080_3) == 3158, "");
struct s_1400b2080_32 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2080_32) == 68, "");
struct s_1400b2080_34 {
    uint8_t _pad_0x0[530];
    uint8_t f0x212_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2080_34) == 531, "");
struct s_1400b2080_37 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2080_37) == 216, "");

struct s_1400b2080_0;
struct s_1400b2080_1;
struct s_1400b2080_3;
#define s_14501ab80_0 class_1466d0d20
struct class_1466d0d20;

extern uint64_t g_14a924830;

void sub_1400b2080(struct s_1400b2080_0 *a1, struct s_1400b2080_1 *a2, struct s_14501ab80_0 *a3, struct s_1400b2080_3 *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
