#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404184a0_32 s_1400016d0_33
#define s_1404184a0_44 s_1400016d0_33
#define s_1404184a0_61 s_140047ce0_0
#define s_1404184a0_35 s_14038a940_1
#define s_1404184a0_33 s_140004330_32
#define s_1404184a0_36 s_1401a0620_0
#define s_1404184a0_57 s_1404184a0_37
#define s_1404184a0_39 s_140007210_32
#define s_1404184a0_40 s_140001550_33
#define s_1404184a0_41 s_140105560_49
#define s_1404184a0_42 s_1402ca950_32
#define s_1404184a0_46 s_1402ca950_32
#define s_1404184a0_50 s_14006ba10_33
#define s_1404184a0_52 s_140103a80_32
#define s_1404184a0_53 s_1400e7bc0_33
#define s_1404184a0_55 s_1400019e0_34
#define s_1404184a0_56 s_140003730_35
#define s_1404184a0_58 s_140004330_32
#define s_1404184a0_59 s_140001440_32
#define s_1404184a0_60 s_14006bc20_32

struct s_1404184a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_0) == 16, "");
struct s_1404184a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[19];
    uint8_t f0x6b_8;
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t f0x6f_8;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[8];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[19];
    uint8_t f0xab_8;
    uint8_t f0xac_8;
    uint8_t f0xad_8;
    uint8_t f0xae_8;
    uint8_t f0xaf_8;
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[3];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[4];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[19];
    uint8_t f0xeb_8;
    uint8_t f0xec_8;
    uint8_t f0xed_8;
    uint8_t f0xee_8;
    uint8_t f0xef_8;
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[3];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[8];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[19];
    uint8_t f0x12b_8;
    uint8_t f0x12c_8;
    uint8_t f0x12d_8;
    uint8_t f0x12e_8;
    uint8_t f0x12f_8;
    uint8_t f0x130_8;
    uint8_t _pad_0x131[3];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[220];
    uint8_t f0x214_8;
    uint8_t _pad_0x215[3];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[44];
    union { uint32_t f0x248_32; float f0x248_f32; };
    uint32_t f0x24c_32;
    uint8_t f0x250_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_34) == 593, "");
struct s_1404184a0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_37) == 32, "");
struct s_1404184a0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_38) == 24, "");
struct s_1404184a0_43 {
    uint8_t _pad_0x0[237];
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_43) == 238, "");
struct s_1404184a0_45 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[12];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_45) == 44, "");
struct s_1404184a0_47 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_47) == 112, "");
struct s_1404184a0_48 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t _pad_0x36[6];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_48) == 64, "");
struct s_1404184a0_49 {
    uint8_t _pad_0x0[220];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_49) == 228, "");
struct s_1404184a0_51 {
    uint8_t _pad_0x0[220];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_51) == 224, "");
struct s_1404184a0_54 {
    uint8_t _pad_0x0[3092];
    uint32_t f0xc14_32;
    uint8_t _pad_0xc18[1644];
    uint32_t f0x1284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404184a0_54) == 4744, "");
#define s_1404184a0_62 class_146544f20

struct s_1404184a0_0;

extern uint64_t g_149e48888;
extern uint64_t g_149e48950;
extern uint8_t g_149e494e4[];

void sub_1404184a0(struct s_1404184a0_0 *a1);

#ifdef __cplusplus
}
#endif
