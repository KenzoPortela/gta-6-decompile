#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#define s_14381d730_33 s_1400016d0_33
#define s_14381ec60_1 s_1400016d0_33
#define s_14381ec60_33 s_1400016d0_33
#define s_14381f390_2 s_1400016d0_33
#define s_14381fd30_34 s_1400016d0_33
#define s_14381d280_35 s_14006d010_1
#define s_14381d730_32 s_14006d010_1
#define s_14381ec60_32 s_14006d010_1
#define s_14381f840_32 s_14006d010_1
#define s_14381fc30_0 s_14006d010_1
#define s_14381fd30_32 s_14006d010_1
#define s_1438202f0_0 s_14006d010_1
#define s_14381fd30_1 s_141a7b4d0_0
#define s_14381d280_32 s_140001550_32
#define s_14381d280_33 s_140001550_33
#define s_14381d280_34 s_140001550_33
#define s_14381d280_37 s_14381aef0_36
#define s_14381d280_39 s_14381aef0_36
#define s_14381d280_40 s_140003fc0_36
#define s_14381d280_41 s_140003fc0_36
#define s_14381d280_42 s_140003fc0_36
#define s_14381d730_34 s_140001440_32
#define s_14381d730_35 s_140049ac0_32
#define s_14381d730_36 s_140001440_32
#define s_14381d730_37 s_140001440_32
#define s_14381d730_39 s_14004a9e0_33
#define s_14381d730_41 s_14004a9e0_33
#define s_14381d730_42 s_140001440_32
#define s_14381d730_44 s_140003c30_33
#define s_14381d730_45 s_140001440_32
#define s_14381d730_46 s_140bb0dc0_35
#define s_14381d730_47 s_1406d6010_36
#define s_14381d730_48 s_1414cd220_34
#define s_14381d730_49 s_140613f30_0
#define s_14381d730_51 s_14001a900_38
#define s_14381d730_52 s_140001440_32
#define s_14381d730_54 s_140003340_34
#define s_14381d730_55 s_14018d860_34
#define s_14381d730_56 s_140001440_32
#define s_14381ec60_34 s_140049ac0_32
#define s_14381f390_1 s_140001440_32
#define s_14381f390_34 s_140410080_47
#define s_14381f390_36 s_14012e780_1
#define s_14381f750_32 s_1403573d0_32
#define s_14381f750_33 s_1403573d0_32
#define s_14381f840_33 s_140001440_32
#define s_14381f840_34 s_14000a690_32
#define s_14381f840_35 s_140049ac0_32
#define s_14381f840_37 s_1400778c0_32
#define s_14381fc10_32 s_140080cb0_32
#define s_14381fd30_33 s_140001440_32
#define s_14381fd30_35 s_141d0acd0_32
#define s_1438202c0_32 s_14000a5e0_32
#define s_1438202f0_32 s_140001440_32
#define s_1438203c0_32 s_140003fc0_36
#define s_1438203c0_33 s_140003fc0_36
#define s_1438203c0_34 s_140003fc0_36
#define s_144ec2da0_0 s_14006d010_1
#define s_14501bc50_0 s_1407ccb90_0
#define s_1407ccb90_0 s_140250010_38

#define FD_SLOTS_class_146511f50 FD_SLOTS_class_146511e90
struct class_146511f50_vtbl { FD_SLOTS_class_146511f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146511f50_vtbl) == 40, "");
#define FD_FIELDS_class_146511f50 FD_FIELDS_class_146511e90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[1]; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t _pad_0x1f[1]; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[50]; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[3]; \
            uint32_t f0x8c_32; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[3]; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            uint8_t f0x9c_8; \
            uint8_t _pad_0x9d[3]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64;  \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64;  \
            uint64_t f0xe0_64;  \
            union { uint32_t f0xe8_32; float f0xe8_f32; }; \
            union { uint32_t f0xec_32; float f0xec_f32; }; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            union { uint32_t f0xf8_32; float f0xf8_f32; }; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[3]; \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint8_t f0x118_8; \
            uint8_t f0x119_8; \
            uint8_t _pad_0x11a[2]; \
            uint32_t f0x11c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[224]; \
            uint64_t f0xf0_64; \
            uint8_t _pad1_0xf8[12]; \
            uint32_t f0x104_32; \
            uint8_t _pad1_0x108[4]; \
            uint64_t f0x10c_64; \
            uint8_t _pad1_0x114[4]; \
            uint32_t f0x118_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x10[258]; \
            uint64_t f0x112_64; \
        }; \
    };
struct class_146511f50 { union { struct class_146511f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146511f50 
#ifdef __cplusplus
struct class_146511f50 * ctor(uint64_t a2); struct class_146511f50 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_14381d730_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146511f50) == 288, "");
struct s_14381d280_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381d280_36) == 16, "");
struct s_14381d280_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381d280_38) == 16, "");
struct s_14381d730_1 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[686];
    uint16_t f0x2cf4_16;
    uint8_t f0x2cf6_8;
    uint8_t _pad_0x2cf7[193];
    uint16_t f0x2db8_16;
    uint8_t f0x2dba_8;
    uint8_t _pad_0x2dbb[21];
    uint16_t f0x2dd0_16;
    uint8_t f0x2dd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381d730_1) == 11731, "");
struct s_14381d730_38 {
    uint8_t _pad_0x0[4928];
    uint64_t f0x1340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381d730_38) == 4936, "");
struct s_14381d730_40 {
    uint8_t _pad_0x0[1234];
    uint8_t f0x4d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381d730_40) == 1235, "");
struct s_14381d730_43 {
    uint8_t _pad_0x0[522];
    uint8_t f0x20a_8;
    uint8_t _pad_0x20b[1];
    union { uint32_t f0x20c_32; float f0x20c_f32; };
    union { uint32_t f0x210_32; float f0x210_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381d730_43) == 532, "");
struct s_14381d730_50 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[16];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[28];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381d730_50) == 80, "");
struct s_14381d730_53 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1300];
    uint8_t f0x550_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381d730_53) == 1361, "");
struct s_14381ec60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[25];
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[190];
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            union { uint32_t f0xec_32; float f0xec_f32; };
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[20];
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381ec60_0) == 276, "");
struct s_14381ec60_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[44];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381ec60_35) == 108, "");
struct s_14381ec60_36 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381ec60_36) == 60, "");
struct s_14381f390_32 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381f390_32) == 4264, "");
struct s_14381f390_33 {
    uint8_t _pad_0x0[10232];
    uint8_t f0x27f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381f390_33) == 10233, "");
struct s_14381f390_35 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381f390_35) == 4336, "");
struct s_14381f840_36 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[63];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381f840_36) == 108, "");
struct s_14381fd30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[260];
            uint32_t f0x114_32;
            uint8_t f0x118_8;
            uint8_t _pad_0x119[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint32_t f0x118_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381fd30_0) == 284, "");
struct s_1438201c0_3 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[83];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[20];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438201c0_3) == 125, "");
#define s_14381f300_0 class_146511f50
#define s_14381f750_0 class_146511f50
#define s_14381f840_0 class_146511f50
#define s_14381fc70_0 class_146511f50
#define s_1438201c0_0 class_146511f50

struct class_146511f50;
struct s_14381d730_1;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_14006d010_1;
struct s_141a7b4d0_0;
struct s_1438201c0_3;
struct s_14006d010_1;
struct s_14006d010_1;
struct s_140250010_38;

extern const uint8_t g_146511f50[];
extern uint64_t g_146bcace8;
extern uint64_t g_148fe6a68;
extern uint64_t g_148fe6ab8;
extern uint64_t g_148fe6ac0;
extern uint64_t g_148fe6ac8;
extern uint64_t g_148fe6ad0;
extern uint32_t g_148fe6ad8;
extern uint64_t g_148fe6ae0;
extern uint8_t g_148fe6af0;
extern uint64_t g_148fe6af4;
extern uint64_t g_148fe6b08;
extern uint64_t g_148fe6b10;
extern uint32_t g_148fe6b18;

uint64_t sub_14381d620(void);
uint64_t sub_14381d690(void);
int8_t class_146511f50__vf0(uint64_t a1, uint32_t a2);
void *class_146511f50__vf1(uint64_t a1, void *a2);
uint128_t sub_14381ec60(struct class_146511f50 *a1, struct s_14381ec60_1 *a2, void *a3);
int32_t sub_14381f300(struct class_146511f50 *a1, float a2);
void sub_14381f390(struct s_144ec2da0_0 *a1, struct s_14381f390_1 *a2, struct s_14381f390_2 *a3, uint64_t a4, uint64_t a5);
void sub_14381f750(struct class_146511f50 *a1, void *a2, void *a3);
void sub_14381f840(struct class_146511f50 *a1, uint128_t a2, float a3, void *a4, uint64_t a5);
int32_t sub_14381fc10(uint64_t a1);
void sub_14381fc30(struct s_14381fc30_0 *a1, void *a2);
void sub_14381fc70(struct class_146511f50 *a1, uint128_t a2, void *a3);
int32_t sub_14381fd20(void *a1, void *a2);
void sub_14381fd30(struct class_146511f50 *a1, struct s_14381fd30_1 *a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_1438201c0(struct class_146511f50 *a1, struct s_14501bc50_0 *a2, struct s_14501bc50_0 *a3, struct s_1438201c0_3 *a4);
int32_t sub_1438202c0(uint64_t a1);
void sub_1438202f0(struct s_1438202f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
