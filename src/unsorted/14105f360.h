#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14105f360_32 s_1401bd830_32
#define s_14105f360_36 s_14003d350_38
#define s_14105f360_37 s_140072420_33
#define s_14105f360_38 s_1400019e0_34

struct s_14105f360_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[1];
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
    uint8_t f0x6b_8;
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[97];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[88];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint8_t f0x148_8;
    uint8_t _pad_0x149[3];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint8_t f0x174_8;
    uint8_t _pad_0x175[3];
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f360_0) == 384, "");
struct s_14105f360_33 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f360_33) == 33, "");
struct s_14105f360_34 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f360_34) == 36, "");
struct s_14105f360_35 {
    uint8_t _pad_0x0[114];
    uint16_t f0x72_16;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f360_35) == 120, "");

struct s_14105f360_0;

uint64_t sub_14105f360(struct s_14105f360_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
