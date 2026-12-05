#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee0340_0 s_14048a0c0_32
#define s_140ee0bd0_0 s_140ee03b0_0
#define s_140ee0d40_0 s_140ee03b0_0
#define s_140ee0eb0_0 s_140ee03b0_0
#define s_140ee1020_0 s_140ee03b0_0

struct s_140ee0340_1 {
    uint8_t _pad_0x0[512];
    union { uint32_t f0x200_32; float f0x200_f32; };
    uint8_t _pad_0x204[1260];
    uint32_t f0x6f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0340_1) == 1780, "");
struct s_140ee03b0_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[64];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[4];
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t _pad_0x68[8];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[111];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            union { uint32_t f0xec_32; float f0xec_f32; };
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            union { uint32_t f0x12c_32; float f0x12c_f32; };
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            union { uint32_t f0x13c_32; float f0x13c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee03b0_0) == 320, "");
struct s_140ee03b0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1360];
            uint32_t f0x550_32;
            uint32_t f0x554_32;
            uint32_t f0x558_32;
            uint32_t f0x55c_32;
            uint8_t _pad_0x560[368];
            uint32_t f0x6d0_32;
            uint32_t f0x6d4_32;
            uint8_t _pad_0x6d8[60];
            uint8_t f0x714_8;
            uint8_t _pad_0x715[3];
            uint32_t f0x718_32;
            uint32_t f0x71c_32;
            uint64_t f0x720_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1828];
            uint32_t f0x724_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee03b0_1) == 1832, "");

struct class_146208c60;
struct s_140ee0340_1;
struct s_140ee03b0_0;
struct s_140ee03b0_1;
struct s_140ee03b0_0;
struct s_140ee03b0_0;
struct s_140ee03b0_0;
struct s_140ee03b0_0;

uint128_t sub_140ee03b0(struct s_140ee03b0_0 *a1, struct s_140ee03b0_1 *a2, void *a3);
uint128_t sub_140ee0bd0(struct s_140ee0bd0_0 *a1, float a2);
uint128_t sub_140ee0d40(struct s_140ee0d40_0 *a1, float a2);
uint128_t sub_140ee0eb0(struct s_140ee0eb0_0 *a1, float a2);
uint128_t sub_140ee1020(struct s_140ee1020_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
