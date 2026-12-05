#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406a8870_71 s_140075240_0
#define s_1406a8870_32 s_1401ccf30_0
#define s_1406a8870_33 s_140045f20_0
#define s_1406a8870_36 s_140007210_32
#define s_1406a8870_37 s_1401e6ba0_36
#define s_1406a8870_39 s_14011ca30_32
#define s_1406a8870_41 s_1400065c0_32
#define s_1406a8870_42 s_140050480_35
#define s_1406a8870_44 s_14001a900_38
#define s_1406a8870_45 s_14002cc50_32
#define s_1406a8870_47 s_140060340_1
#define s_1406a8870_50 s_140014c60_34
#define s_1406a8870_51 s_140014c20_0
#define s_1406a8870_53 s_140040120_33
#define s_1406a8870_55 s_140253c20_33
#define s_1406a8870_57 s_14011ca30_32
#define s_1406a8870_63 s_14006bd80_33
#define s_1406a8870_66 s_140291a00_55
#define s_1406a8870_67 s_140014c60_34
#define s_1406a8870_69 s_140032130_34
#define s_1406a8870_70 s_140253c20_33
#define s_1406a8870_72 s_1400715f0_34
#define s_1406a8870_76 s_1406a8870_74
#define s_1406a8870_77 s_1400ff240_0

struct s_1406a8870_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[304];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[103];
    uint8_t f0x1a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_34) == 417, "");
struct s_1406a8870_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_35) == 32, "");
struct s_1406a8870_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2904];
    uint8_t f0xb60_8;
    uint8_t _pad_0xb61[14];
    uint8_t f0xb6f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_38) == 2928, "");
struct s_1406a8870_40 {
    uint8_t _pad_0x0[2132];
    uint32_t f0x854_32;
    uint8_t _pad_0x858[700];
    uint16_t f0xb14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_40) == 2838, "");
struct s_1406a8870_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[9];
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[172];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[328];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[4];
    uint8_t f0x29c_8;
    uint8_t _pad_0x29d[91];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_43) == 776, "");
struct s_1406a8870_46 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_46) == 54, "");
struct s_1406a8870_48 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_48) == 40, "");
struct s_1406a8870_49 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[79];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_49) == 141, "");
struct s_1406a8870_52 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[2];
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[9];
            uint8_t f0x9_8;
            uint8_t f0xa_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_52) == 24, "");
struct s_1406a8870_54 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[1];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_54) == 56, "");
struct s_1406a8870_56 {
    uint8_t _pad_0x0[1035];
    uint8_t f0x40b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_56) == 1036, "");
struct s_1406a8870_58 {
    uint8_t _pad_0x0[3348];
    uint16_t f0xd14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_58) == 3350, "");
struct s_1406a8870_59 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[9];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[1];
    uint16_t f0x36_16;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_59) == 72, "");
struct s_1406a8870_60 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_60) == 72, "");
struct s_1406a8870_61 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint32_t f0xa_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_61) == 16, "");
struct s_1406a8870_62 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[204];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[51];
    uint8_t f0x104_8;
    uint8_t _pad_0x105[51];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_62) == 316, "");
struct s_1406a8870_64 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[10];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_64) == 32, "");
struct s_1406a8870_65 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_65) == 48, "");
struct s_1406a8870_68 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_68) == 276, "");
struct s_1406a8870_73 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[2624];
    uint32_t f0xb04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_73) == 2824, "");
struct s_1406a8870_74 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_74) == 96, "");
struct s_1406a8870_75 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_75) == 68, "");
struct s_1406a8870_78 {
    uint8_t _pad_0x0[2820];
    uint32_t f0xb04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8870_78) == 2824, "");

extern uint8_t g_14840d870[];
extern uint8_t g_14840d878[];
extern v128_t g_14840d8c0;
extern uint8_t g_14840d8d0[];
extern uint32_t g_14840d8ec;
extern uint64_t g_14840dc70;
extern uint64_t g_14840dcd0;
extern uint32_t g_14840dcd4;
extern uint8_t g_14840dcd8[];
extern uint8_t g_14840dcd9[];
extern uint8_t g_14840dcda[];
extern uint8_t g_14840dcdb[];
extern uint8_t g_14840dcdc[];
extern uint8_t g_14840dd00[];
extern uint8_t g_14840dd0c[];
extern uint32_t g_14840f4dc;
extern uint8_t g_14840f4e0[];
extern uint8_t g_14840f8e0[];
extern uint32_t g_14840f8e4;
extern uint8_t g_14840f8e8[];
extern uint32_t g_14840fcec;
extern uint8_t g_14840fcf0[];
extern uint32_t g_14840fef4;
extern uint8_t g_14840fef8[];
extern uint32_t g_1484100fc;
extern uint8_t g_148410100[];
extern uint8_t g_148410108[];
extern uint32_t g_148410504;
extern uint8_t g_148410508[];
extern uint32_t g_148410914;
extern uint8_t g_148410920[];
extern uint8_t g_148410930[];
extern uint8_t g_148410940[];
extern uint8_t g_148410950[];
extern uint32_t g_148416924;
extern uint8_t g_148416928[];
extern uint32_t g_148416d2c;
extern uint8_t g_148416d30[];
extern uint32_t g_148416e34;
extern uint8_t g_148416e38[];

uint64_t sub_1406a8870(void *a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
