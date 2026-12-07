#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#define s_140e7d8d0_0 s_1400016d0_33
#define s_140e7e180_0 s_1400016d0_33
#define s_140e7e220_0 s_1400016d0_33
#define s_140e7e220_37 s_1400016d0_33
#define s_140e7e220_39 s_1400016d0_33
#define s_140e7f1a0_0 s_1400016d0_33
#define s_140e7f9a0_0 s_1400016d0_33
#define s_140e80030_0 s_1400016d0_33
#define s_140e808d0_32 s_1400016d0_33
#define s_140e7dfc0_32 s_1401f16c0_32
#define s_140e7d7f0_32 s_140001440_32
#define s_140e7d7f0_33 s_140001140_32
#define s_140e7d8d0_32 s_140001440_32
#define s_140e7d8d0_35 s_140001440_34
#define s_140e7d8d0_38 s_140423560_37
#define s_140e7d8d0_39 s_14002b5a0_0
#define s_140e7d8d0_40 s_14036a5e0_0
#define s_140e7d8d0_41 s_140001440_32
#define s_140e7d8d0_42 s_140004330_32
#define s_140e7d8d0_43 s_1400b7600_35
#define s_140e7df60_32 s_14004cb50_0
#define s_140e7df60_33 s_1402f8260_0
#define s_140e7e220_32 s_1405b1e90_0
#define s_140e7e220_33 s_140a3b8f0_37
#define s_140e7e220_34 s_140001140_32
#define s_140e7e220_35 s_1403068f0_34
#define s_140e7e220_36 s_140921490_38
#define s_140e7e220_38 s_14025d7f0_36
#define s_140e7e220_40 s_140001440_34
#define s_140e7e220_41 s_140003340_34
#define s_140e7e220_42 s_14018d460_32
#define s_140e7e220_43 s_1406d2230_34
#define s_140e7e220_44 s_140007210_32
#define s_140e7e220_45 s_1401e84d0_32
#define s_140e7e220_46 s_1406d2230_34
#define s_140e7f1a0_33 s_140003340_34
#define s_140e7f960_0 s_140003340_34
#define s_140e80030_33 s_140e7d8d0_33
#define s_140e80030_34 s_14000cce0_35
#define s_140e80030_35 s_140051d40_34
#define s_140e80030_36 s_140001440_32
#define s_140e80030_37 s_140001140_32
#define s_140e80030_39 s_1401774e0_33
#define s_140e80030_41 s_1404ca8a0_34
#define s_140e808d0_33 s_140291880_0
#define s_140e808d0_34 s_1400019e0_34
#define s_140e808d0_35 s_1400019e0_34

#define FD_SLOTS_class_146659830 FD_SLOTS_class_146659760
struct class_146659830_vtbl { FD_SLOTS_class_146659830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146659830_vtbl) == 48, "");
#define FD_FIELDS_class_146659830 FD_FIELDS_class_146659760 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0xc8_64; \
            uint16_t f0xd0_16; \
            uint8_t f0xd2_8; \
            uint8_t _pad_0xd3[3]; \
            uint16_t f0xd6_16; \
            uint64_t f0xd8_64; \
            uint16_t f0xe0_16; \
            uint8_t f0xe2_8; \
            uint8_t _pad_0xe3[3]; \
            uint16_t f0xe6_16; \
            uint8_t _pad_0xe8[16]; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint8_t _pad_0x110[8]; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint8_t _pad_0x120[64]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc8[8]; \
            uint32_t f0xd0_32; \
            uint8_t _pad1_0xd4[12]; \
            uint32_t f0xe0_32; \
            uint8_t _pad1_0xe4[20]; \
            uint64_t f0xf8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xc8[10]; \
            uint32_t f0xd2_32; \
            uint8_t _pad2_0xd6[12]; \
            uint32_t f0xe2_32; \
        }; \
    };
struct class_146659830 { union { struct class_146659830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146659830 
#ifdef __cplusplus
struct class_146659830 * ctor(); struct class_146659830 * deleting_dtor(uint32_t a2); void sub_142107060(void *a2); void sub_142107150(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146659830) == 352, "");
struct s_140e7d7f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2776];
    uint32_t f0xae8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d7f0_0) == 2796, "");
struct s_140e7d7f0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d7f0_34) == 1096, "");
struct s_140e7d7f0_35 {
    uint8_t _pad_0x0[2248];
    uint64_t f0x8c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d7f0_35) == 2256, "");
struct s_140e7d8d0_33 {
    uint8_t _pad_0x0[1424];
    uint8_t f0x590_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d8d0_33) == 1425, "");
struct s_140e7d8d0_34 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[132];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d8d0_34) == 448, "");
struct s_140e7d8d0_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d8d0_36) == 2288, "");
struct s_140e7d8d0_37 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d8d0_37) == 1416, "");
struct s_140e7e080_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[16];
            uint64_t f0x24_64;
            uint64_t f0x2c_64;
            uint64_t f0x34_64;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t f0x59_8;
            uint8_t f0x5a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e080_0) == 91, "");
struct s_140e7e080_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[20];
            uint64_t f0x44_64;
            uint64_t f0x4c_64;
            uint64_t f0x54_64;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e080_1) == 116, "");
struct s_140e7e220_1 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[40];
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
    uint8_t f0x9e_8;
    uint8_t f0x9f_8;
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t f0xa2_8;
    uint8_t f0xa3_8;
    uint8_t _pad_0xa4[1];
    uint8_t f0xa5_8;
    uint8_t _pad_0xa6[26];
    uint8_t f0xc0_8;
    uint8_t f0xc1_8;
    uint8_t _pad_0xc2[2];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e220_1) == 200, "");
struct s_140e7f1a0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[60];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[35];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[36];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[6];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f1a0_2) == 207, "");
struct s_140e7f1a0_32 {
    uint8_t _pad_0x0[3824];
    uint32_t f0xef0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f1a0_32) == 3828, "");
struct s_140e7f9a0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f9a0_1) == 90, "");
struct s_140e7f9a0_2 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[91];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[1];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f9a0_2) == 207, "");
struct s_140e80030_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[64];
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t f0x9c_8;
            uint8_t f0x9d_8;
            uint8_t f0x9e_8;
            uint8_t f0x9f_8;
            uint8_t f0xa0_8;
            uint8_t f0xa1_8;
            uint8_t f0xa2_8;
            uint8_t f0xa3_8;
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
            uint8_t _pad_0xa6[26];
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t _pad_0xc2[2];
            uint32_t f0xc4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[163];
            uint16_t f0xa3_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80030_1) == 200, "");
struct s_140e80030_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80030_32) == 1800, "");
struct s_140e80030_38 {
    uint8_t _pad_0x0[1204];
    uint32_t f0x4b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80030_38) == 1208, "");
struct s_140e80030_40 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80030_40) == 4264, "");
struct s_140e808d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e808d0_0) == 40, "");
#define s_140e7e220_3 class_1462e6510
#define s_140e808d0_1 class_1462e6510
#define s_140e808a0_0 class_1463e5de0

struct s_140e7d7f0_0;
struct s_1400016d0_33;
struct s_140e7e080_0;
struct s_140e7e080_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140e7e220_1;
#define s_140e7e220_3 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_140e7f1a0_2;
struct s_140003340_34;
struct s_1400016d0_33;
struct s_140e7f9a0_1;
struct s_140e7f9a0_2;
struct s_1400016d0_33;
struct s_140e80030_1;
#define s_140e808a0_0 class_1463e5de0
struct class_1463e5de0;
struct s_140e808d0_0;
#define s_140e808d0_1 class_1462e6510
struct class_1462e6510;

extern uint8_t g_147f0ac90[];
extern uint8_t g_147f0aca0[];
extern uint32_t g_147f0acc0;
extern uint32_t g_147f0acc4;
extern uint32_t g_147f0acc8;
extern uint32_t g_147f0accc;
extern uint32_t g_147f0acd0;
extern uint32_t g_147f0acd4;
extern uint32_t g_147f0acd8;
extern uint32_t g_147f0acdc;
extern uint32_t g_147f0ace0;
extern uint32_t g_147f0ace8;
extern uint32_t g_147f0acec;
extern uint32_t g_147f0acf8;
extern uint32_t g_147f0acfc;
extern uint32_t g_147f0ad04;
extern uint32_t g_147f0ad08;
extern uint32_t g_147f0ad0c;
extern uint8_t g_149e393a0;
extern uint32_t g_14a951108;
extern uint32_t g_14a95110c;
extern uint8_t g_14a9511fc[];
extern uint8_t g_14a951200[];
extern uint32_t g_14a951204;

int32_t sub_140e7d7f0(struct s_140e7d7f0_0 *a1);
void sub_140e7d8d0(struct s_140e7d8d0_0 *a1);
struct s_140e7e080_0 *sub_140e7df20(struct s_140e7e080_0 *a1);
int32_t sub_140e7df60(uint32_t a1);
int32_t sub_140e7dfc0(uint32_t a1, uint32_t a2);
int8_t sub_140e7e050(void *a1, uint16_t a2, void *a3);
void sub_140e7e080(struct s_140e7e080_0 *a1, struct s_140e7e080_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7);
void sub_140e7e180(struct s_140e7e180_0 *a1, void *a2, struct s_140e7e080_0 *a3);
void sub_140e7e220(struct s_140e7e220_0 *a1, struct s_140e7e220_1 *a2, uint64_t a3, struct s_140e7e220_3 *a4, uint8_t a5);
int8_t sub_140e7f1a0(struct s_140e7f1a0_0 *a1, void *a2, struct s_140e7f1a0_2 *a3, uint8_t a4, uint8_t a5);
void *sub_140e7f930(void *a1, void *a2);
struct s_140e7f960_0 *sub_140e7f960(struct s_140e7f960_0 *a1, void *a2, void *a3);
void sub_140e7f9a0(struct s_140e7f9a0_0 *a1, struct s_140e7f9a0_1 *a2, struct s_140e7f9a0_2 *a3);
void sub_140e80030(struct s_140e80030_0 *a1, struct s_140e80030_1 *a2);
int8_t sub_140e808a0(struct s_140e808a0_0 *a1, uint8_t a2);
void sub_140e808d0(struct s_140e808d0_0 *a1, struct s_140e808d0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
