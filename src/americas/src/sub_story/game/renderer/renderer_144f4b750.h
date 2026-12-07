#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f4b750_0 s_1403ae6e0_32
#define s_144f4c6b0_0 s_140ad13a0_33
#define s_144f4b750_2 s_1400095e0_32
#define s_144f4b750_34 s_144f4b750_32
#define s_144f4b750_35 s_144f4b750_33
#define s_144f4b750_36 s_144f4b750_32
#define s_144f4b750_37 s_144f4b750_33
#define s_144f4b750_38 s_144f4b750_32
#define s_144f4b750_39 s_144f4b750_33
#define s_144f4b750_41 s_140014c60_34
#define s_144f4b750_43 s_140014c60_34
#define s_144f4c680_33 s_140014c60_34

struct s_144f4b750_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4b750_1) == 128, "");
struct s_144f4b750_32 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t f0x6f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4b750_32) == 112, "");
struct s_144f4b750_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint64_t f0x14_64;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[20];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4b750_33) == 65, "");
struct s_144f4b750_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4b750_40) == 48, "");
struct s_144f4b750_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4b750_42) == 48, "");
struct s_144f4c680_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4c680_32) == 48, "");

struct s_1403ae6e0_32;
struct s_144f4b750_1;
struct s_1400095e0_32;
struct s_140ad13a0_33;

int32_t sub_144f4b750(struct s_144f4b750_0 *a1, struct s_144f4b750_1 *a2, struct s_144f4b750_2 *a3);
uint64_t sub_144f4c680(struct s_144f4c6b0_0 *a1, uint32_t a2, void *a3);
void *sub_144f4c6b0(struct s_144f4c6b0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
