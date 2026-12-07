#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14147e780_0 s_140b2e130_34
#define s_14147e780_61 s_140d5b1e0_0
#define s_14147e780_32 s_140001550_32
#define s_14147e780_33 s_140003a10_33
#define s_14147e780_35 s_1412c4d70_33
#define s_14147e780_40 s_140026540_33
#define s_14147e780_45 s_1401a8010_41
#define s_14147e780_46 s_140006130_32
#define s_14147e780_47 s_14034edd0_35
#define s_14147e780_49 s_14000b5b0_33
#define s_14147e780_50 s_140001440_34
#define s_14147e780_53 s_14147e780_52
#define s_14147e780_54 s_140051bc0_1
#define s_14147e780_55 s_1400cb1a0_34
#define s_14147e780_56 s_1406efa50_0
#define s_14147e780_57 s_14006dfe0_1
#define s_14147e780_60 s_1400682f0_32
#define s_14147e780_62 s_140154180_32

struct s_14147e780_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[30];
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[10];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_1) == 60, "");
struct s_14147e780_34 {
    uint8_t _pad_0x0[569];
    uint8_t f0x239_8;
    uint8_t _pad_0x23a[4];
    uint8_t f0x23e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_34) == 575, "");
struct s_14147e780_36 {
    uint8_t _pad_0x0[550];
    uint16_t f0x226_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_36) == 552, "");
struct s_14147e780_37 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint8_t _pad_0x28[32];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_37) == 74, "");
struct s_14147e780_38 {
    uint8_t _pad_0x0[1508];
    union { uint32_t f0x5e4_32; float f0x5e4_f32; };
    uint8_t _pad_0x5e8[12];
    uint32_t f0x5f4_32;
    uint8_t _pad_0x5f8[60];
    uint8_t f0x634_8;
    uint8_t f0x635_8;
    uint8_t f0x636_8;
    uint8_t f0x637_8;
    uint8_t f0x638_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_38) == 1593, "");
struct s_14147e780_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[26];
            uint16_t f0x2e_16;
            uint8_t _pad_0x30[2];
            uint16_t f0x32_16;
            uint16_t f0x34_16;
            uint8_t _pad_0x36[22];
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[78];
            uint8_t f0x4e_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_39) == 80, "");
struct s_14147e780_41 {
    uint8_t _pad_0x0[122];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[22];
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_41) == 147, "");
struct s_14147e780_42 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[254];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[16];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t f0x128_8;
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[2];
    uint32_t f0x12c_32;
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t f0x134_8;
    uint8_t f0x135_8;
    uint8_t _pad_0x136[2];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[4];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[14];
    uint16_t f0x166_16;
    uint16_t f0x168_16;
    uint16_t f0x16a_16;
    uint16_t f0x16c_16;
    uint16_t f0x16e_16;
    uint16_t f0x170_16;
    uint16_t f0x172_16;
    uint8_t _pad_0x174[112];
    uint32_t f0x1e4_32;
    uint16_t f0x1e8_16;
    uint8_t _pad_0x1ea[6];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[8];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint8_t _pad_0x208[4];
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint32_t f0x218_32;
    uint16_t f0x21c_16;
    uint16_t f0x21e_16;
    uint8_t _pad_0x220[4];
    uint16_t f0x224_16;
    uint16_t f0x226_16;
    uint8_t _pad_0x228[2];
    uint16_t f0x22a_16;
    uint8_t _pad_0x22c[2];
    uint16_t f0x22e_16;
    uint16_t f0x230_16;
    uint8_t _pad_0x232[2];
    uint16_t f0x234_16;
    uint8_t f0x236_8;
    uint8_t f0x237_8;
    uint8_t _pad_0x238[1];
    uint8_t f0x239_8;
    uint8_t f0x23a_8;
    uint8_t f0x23b_8;
    uint8_t _pad_0x23c[1];
    uint8_t f0x23d_8;
    uint8_t f0x23e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_42) == 575, "");
struct s_14147e780_43 {
    uint8_t _pad_0x0[110];
    uint32_t f0x6e_32;
    uint8_t _pad_0x72[31];
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_43) == 146, "");
struct s_14147e780_44 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[10];
    uint16_t f0x36_16;
    uint8_t _pad_0x38[4];
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint16_t f0x45_16;
    uint8_t f0x47_8;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_44) == 83, "");
struct s_14147e780_48 {
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64;
    uint8_t _pad_0x340[696];
    uint32_t f0x5f8_32;
    uint32_t f0x5fc_32;
    uint32_t f0x600_32;
    uint32_t f0x604_32;
    uint64_t f0x608_64;
    uint32_t f0x610_32;
    union { uint32_t f0x614_32; float f0x614_f32; };
    uint8_t _pad_0x618[12];
    uint16_t f0x624_16;
    uint8_t _pad_0x626[6];
    uint16_t f0x62c_16;
    uint8_t _pad_0x62e[12];
    uint8_t f0x63a_8;
    uint8_t f0x63b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_48) == 1596, "");
struct s_14147e780_51 {
    uint8_t _pad_0x0[564];
    uint16_t f0x234_16;
    uint8_t _pad_0x236[3];
    uint8_t f0x239_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_51) == 570, "");
struct s_14147e780_52 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_52) == 56, "");
struct s_14147e780_58 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_58) == 264, "");
struct s_14147e780_59 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[52];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64;
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t f0x64_8;
            uint8_t f0x65_8;
            uint8_t f0x66_8;
            uint8_t _pad_0x67[9];
            uint64_t f0x70_64;
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t f0x7c_8;
            uint8_t f0x7d_8;
            uint8_t f0x7e_8;
            uint8_t _pad_0x7f[9];
            uint64_t f0x88_64;
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint8_t f0x96_8;
            uint8_t _pad_0x97[9];
            uint64_t f0xa0_64;
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t f0xac_8;
            uint8_t f0xad_8;
            uint8_t f0xae_8;
            uint8_t _pad_0xaf[1];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint32_t f0xb8_32;
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            uint8_t _pad_0xc0[32];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[32];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            union { uint32_t f0x118_32; float f0x118_f32; };
            uint8_t _pad_0x11c[144];
            uint64_t f0x1ac_64;
            uint8_t _pad_0x1b4[40];
            uint64_t f0x1dc_64;
            uint32_t f0x1e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[180];
            uint64_t f0xb4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e780_59) == 488, "");

struct s_140b2e130_34;
struct s_14147e780_1;

extern const uint8_t g_1465f7f10[];
extern uint8_t g_146cee314;
extern uint8_t g_14aa3fc40;

void sub_14147e780(struct s_14147e780_0 *a1, struct s_14147e780_1 *a2, uint8_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
