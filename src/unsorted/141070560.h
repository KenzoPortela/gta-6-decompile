#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410705b0_1 s_14000a5e0_32
#define s_1410705b0_32 s_140049ac0_32
#define s_1410705b0_33 s_14004a9e0_33
#define s_1410705b0_35 s_140192bd0_32
#define s_141070ab0_32 s_14018f980_34
#define s_141070ab0_33 s_140192bd0_32

struct s_141070560_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[220];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070560_0) == 248, "");
struct s_1410705b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[56];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[112];
            uint8_t f0xec_8;
            uint8_t _pad_0xed[27];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[8];
            union { uint32_t f0x114_32; float f0x114_f32; };
            union { uint32_t f0x118_32; float f0x118_f32; };
            uint8_t f0x11c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint64_t f0x74_64;
            uint8_t _pad1_0x7c[152];
            uint64_t f0x114_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410705b0_0) == 285, "");
struct s_1410705b0_34 {
    uint8_t _pad_0x0[272];
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[4];
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint8_t _pad_0x11c[16];
    uint8_t f0x12c_8;
    uint8_t _pad_0x12d[3];
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410705b0_34) == 308, "");
struct s_1410705b0_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[88];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410705b0_37) == 108, "");
struct s_141070b10_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070b10_32) == 72, "");
#define s_1410705b0_36 class_146545940

struct s_141070560_0;
struct s_1410705b0_0;
struct s_14000a5e0_32;

uint64_t sub_141070560(struct s_141070560_0 *a1);
uint64_t sub_1410705b0(struct s_1410705b0_0 *a1, struct s_1410705b0_1 *a2);
float sub_141070a70(float a1, float a2);
int8_t sub_141070a90(float a1);
uint64_t sub_141070ab0(uint32_t a1);
uint128_t sub_141070b10(int32_t a1, void *a2, int32_t a3);
float sub_141070b80(float a1, float a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
