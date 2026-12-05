#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b1d400_1 s_1400016d0_33
#define s_140b1d980_1 s_1400016d0_33
#define s_140b1cbd0_37 s_1400b2bd0_32
#define s_140b1d370_32 s_1400b2bd0_32
#define s_140b1d470_32 s_1400b2bd0_32
#define s_140b1d500_32 s_1400b2bd0_32
#define s_140b1d590_32 s_1400b2bd0_32
#define s_140b1d720_32 s_1400b2bd0_32
#define s_140b1cbd0_38 s_1400b2cf0_1
#define s_140b1d370_33 s_1400b2cf0_1
#define s_140b1d470_33 s_1400b2cf0_1
#define s_140b1d500_33 s_1400b2cf0_1
#define s_140b1d590_33 s_1400b2cf0_1
#define s_140b1d720_33 s_1400b2cf0_1
#define s_140b1cbd0_3 s_1400b3550_1
#define s_140b1d370_0 s_1400b3550_1
#define s_140b1d470_0 s_1400b3550_1
#define s_140b1d500_0 s_1400b3550_1
#define s_140b1d590_0 s_1400b3550_1
#define s_140b1d720_0 s_1400b3550_1
#define s_140b1c9d0_32 s_1409a05a0_42
#define s_140b1cbd0_34 s_14000bb80_33
#define s_140b1cbd0_35 s_14001c6c0_32
#define s_140b1d090_2 s_1400947e0_0
#define s_140b1d310_32 s_140001440_34
#define s_140b1d470_34 s_140b1d370_34
#define s_140b1d500_34 s_140b1d370_34
#define s_140b1d590_34 s_140b1d370_34
#define s_140b1d720_34 s_140b1d370_34
#define s_140b1d7b0_33 s_140422260_34
#define s_140b1d7b0_34 s_140006c10_32
#define s_140b1d980_33 s_140311030_32
#define s_140b1db80_0 s_1400155c0_1
#define s_143507350_2 s_1400016d0_33
#define s_1452c44c0_0 s_1400016d0_33

#define FD_SLOTS_class_14641a5c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_14641a5c0_vtbl { FD_SLOTS_class_14641a5c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a5c0_vtbl) == 24, "");
#define FD_SLOTS_class_14641a5d8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14641a5d8_vtbl { FD_SLOTS_class_14641a5d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a5d8_vtbl) == 16, "");
#define FD_SLOTS_class_14641a990 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641a990_vtbl { FD_SLOTS_class_14641a990 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a990_vtbl) == 24, "");
#define FD_SLOTS_class_14641a9f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641a9f0_vtbl { FD_SLOTS_class_14641a9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a9f0_vtbl) == 24, "");
#define FD_FIELDS_class_14641a5c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_14641a5c0 { union { struct class_14641a5c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a5c0 
#ifdef __cplusplus
int8_t vf0(void *a2, struct s_1400947e0_0 *a3); struct class_14641a5c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a5c0) == 64, "");
#define FD_FIELDS_class_14641a5d8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14641a5d8 { union { struct class_14641a5d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a5d8 
#ifdef __cplusplus
struct class_14641a5d8 * ctor(); struct class_14641a5d8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a5d8) == 48, "");
#define FD_FIELDS_class_14641a990 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[4]; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14641a990 { union { struct class_14641a990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a990 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a990) == 32, "");
#define FD_FIELDS_class_14641a9f0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14641a9f0 { union { struct class_14641a9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a9f0 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a9f0) == 32, "");
struct s_140b1c870_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1c870_32) == 17, "");
struct s_140b1c9d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1c9d0_0) == 72, "");
struct s_140b1cbb0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1cbb0_0) == 21, "");
struct s_140b1cbd0_0 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1cbd0_0) == 24, "");
struct s_140b1cbd0_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1cbd0_32) == 12, "");
struct s_140b1cbd0_33 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[23];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1cbd0_33) == 48, "");
struct s_140b1cbd0_36 {
    uint8_t _pad_0x0[5656];
    uint32_t f0x1618_32;
    uint32_t f0x161c_32;
    uint8_t _pad_0x1620[272];
    uint32_t f0x1730_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1cbd0_36) == 5940, "");
struct s_140b1d370_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[2];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1d370_34) == 144, "");
struct s_140b1d660_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint16_t f0x4_16;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1d660_0) == 7, "");
struct s_140b1d660_1 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[4];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1d660_1) == 256, "");
struct s_140b1d7b0_32 {
    uint8_t _pad_0x0[6152];
    uint32_t f0x1808_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1d7b0_32) == 6156, "");
struct s_140b1d980_32 {
    uint8_t _pad_0x0[7396];
    uint32_t f0x1ce4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1d980_32) == 7400, "");
#define s_140b1c870_1 class_1462e6510
#define s_140b1c9d0_1 class_1462e6510
#define s_140b1cbd0_1 class_1462e6510
#define s_140b1d400_0 class_1462e6510
#define s_140b1d980_0 class_1462e6510

struct class_14641a5c0;
struct class_14641a990;
struct class_14641a9f0;
#define s_140b1c870_1 class_1462e6510
struct class_1462e6510;
struct s_140b1c9d0_0;
#define s_140b1c9d0_1 class_1462e6510
struct class_1462e6510;
struct s_140b1cbb0_0;
struct s_140b1cbd0_0;
#define s_140b1cbd0_1 class_1462e6510
struct class_1462e6510;
struct s_1400b3550_1;
struct s_1400947e0_0;
struct s_1400b3550_1;
#define s_140b1d400_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_140b1d660_0;
struct s_140b1d660_1;
struct s_1400b3550_1;
#define s_140b1d980_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400155c0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_14641a5d8[];
extern uint8_t g_148765988[];
extern uint8_t g_148765990[];
extern uint8_t g_148765994[];
extern uint8_t g_1487659c0[];
extern uint32_t g_1487659c4;
extern uint64_t g_1487659c8;
extern uint64_t g_148766910;
extern uint8_t g_149e4224c;

uint64_t sub_140b1c870(struct s_140b1cbd0_3 *a1, struct s_140b1c870_1 *a2, struct s_143507350_2 *a3, float a4, uint64_t a5);
void sub_140b1c9d0(struct s_140b1c9d0_0 *a1, struct s_140b1c9d0_1 *a2, struct s_143507350_2 *a3, struct s_140b1cbd0_3 *a4, uint32_t a5, uint64_t a6);
uint128_t sub_140b1cad0(uint32_t a1, float a2, uint128_t a3, uint128_t a4);
uint128_t sub_140b1cb20(uint32_t a1, uint128_t a2);
float sub_140b1cbb0(struct s_140b1cbb0_0 *a1);
uint64_t sub_140b1cbd0(struct s_140b1cbd0_0 *a1, struct s_140b1cbd0_1 *a2, struct s_143507350_2 *a3, struct s_140b1cbd0_3 *a4, uint32_t a5, uint64_t a6);
void *sub_140b1d270(void);
uint128_t sub_140b1d2f0(uint128_t a1, uint32_t a2);
int8_t sub_140b1d310(uint32_t a1);
int32_t sub_140b1d370(struct s_140b1d370_0 *a1);
int8_t sub_140b1d400(struct s_140b1d400_0 *a1, struct s_140b1d400_1 *a2);
void sub_140b1d470(struct s_140b1d470_0 *a1);
void sub_140b1d500(struct s_140b1d500_0 *a1);
int32_t sub_140b1d590(struct s_140b1d590_0 *a1);
int32_t sub_140b1d620(struct s_1452c44c0_0 *a1, uint32_t a2, void *a3);
float sub_140b1d660(struct s_140b1d660_0 *a1, struct s_140b1d660_1 *a2, void *a3, struct s_143507350_2 *a4);
int32_t sub_140b1d720(struct s_140b1d720_0 *a1);
void *sub_140b1d7b0(uint32_t a1);
int8_t sub_140b1d980(struct s_140b1d980_0 *a1, struct s_140b1d980_1 *a2, uint8_t a3, void *a4);
void sub_140b1db80(struct s_140b1db80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
