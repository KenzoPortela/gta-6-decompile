#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14011f550_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint8_t _pad_0x24[44];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[24];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint8_t _pad_0x90[8];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[60];
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[96];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint8_t _pad_0x158[88];
            uint64_t f0x1b0_64;
            uint8_t f0x1b8_8;
            uint8_t f0x1b9_8;
            uint16_t f0x1ba_16;
            union { uint32_t f0x1bc_32; float f0x1bc_f32; };
            uint8_t f0x1c0_8;
            uint8_t f0x1c1_8;
            uint8_t f0x1c2_8;
            uint8_t _pad_0x1c3[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[448];
            uint16_t f0x1c0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[448];
            uint32_t f0x1c0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011f550_0) == 452, "");
struct s_14011f550_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[2];
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[11];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[642];
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    uint8_t _pad_0x2b8[16];
    uint64_t f0x2c8_64;
    uint16_t f0x2d0_16;
    uint8_t _pad_0x2d2[666];
    uint32_t f0x56c_32;
    uint8_t _pad_0x570[12];
    uint32_t f0x57c_32;
    uint8_t _pad_0x580[16];
    uint16_t f0x590_16;
    uint8_t _pad_0x592[318];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[8];
    uint64_t f0x6e0_64;
    uint8_t _pad_0x6e8[60];
    uint32_t f0x724_32;
    uint64_t f0x728_64;
    uint8_t _pad_0x730[20];
    uint32_t f0x744_32;
    uint64_t f0x748_64;
    uint32_t f0x750_32;
    uint32_t f0x754_32;
    uint32_t f0x758_32;
    uint32_t f0x75c_32;
    uint32_t f0x760_32;
    uint8_t _pad_0x764[4];
    uint32_t f0x768_32;
    uint8_t _pad_0x76c[4];
    union { uint32_t f0x770_32; float f0x770_f32; };
    union { uint32_t f0x774_32; float f0x774_f32; };
    uint32_t f0x778_32;
    uint32_t f0x77c_32;
    uint32_t f0x780_32;
    uint32_t f0x784_32;
    uint32_t f0x788_32;
    uint32_t f0x78c_32;
    uint32_t f0x790_32;
    uint32_t f0x794_32;
    uint32_t f0x798_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011f550_32) == 1948, "");

struct s_14011f550_0;

extern const uint8_t g_1461776e0[];

uint64_t sub_14011f550(struct s_14011f550_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
