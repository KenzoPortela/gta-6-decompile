#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14183c190.h"
#define s_142305830_32 s_141541500_0
#define s_142305c90_1 s_141541500_0
#define s_142304120_32 s_14225b870_32
#define s_142304190_32 s_14225b870_32
#define s_1423041f0_32 s_14018ce40_0
#define s_142304240_32 s_14018ce40_0
#define s_142304290_32 s_14018ce40_0
#define s_1423042e0_32 s_14001a900_38
#define s_1423042e0_33 s_140003fc0_36
#define s_142304420_0 s_140284c70_34
#define s_1423044a0_35 s_140004ce0_1
#define s_1423045a0_32 s_140705c60_3
#define s_1423046f0_32 s_140705c60_3
#define s_142304820_1 s_140007b80_0
#define s_142304840_0 s_140067900_33
#define s_142304940_1 s_140045f20_0
#define s_142304940_3 s_1403873b0_32
#define s_142304a30_32 s_14225b870_32
#define s_142304bc0_0 s_142304a30_32
#define s_142304a80_32 s_14031f560_33
#define s_142304ac0_32 s_140007210_32
#define s_142304ad0_32 s_140007210_32
#define s_142304af0_32 s_140007210_32
#define s_142304b00_32 s_140003fc0_36
#define s_142304c00_34 s_140007210_32
#define s_142306290_0 s_142305830_0
#define s_142305950_32 s_14000b810_32
#define s_142305950_33 s_140014c60_34
#define s_142305990_32 s_1401648f0_32
#define s_142305a70_1 s_140014c20_0
#define s_142305c60_1 s_140006c10_32
#define s_142305c90_16 s_140057970_32
#define s_142305c90_32 s_140057970_32
#define s_142306070_32 s_140001830_35
#define s_142306070_33 s_14001a900_38
#define s_142306070_34 s_140014c20_0
#define s_142306070_35 s_140218690_34
#define s_142306070_36 s_140bbb140_41
#define s_142306070_37 s_14002dec0_36
#define s_142306070_38 s_14002dec0_36
#define s_14159b340_0 s_14159b2f0_32
#define s_141a2c290_2 s_140007b80_0

#define FD_SLOTS_class_1461aafe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1461aafe0_vtbl { FD_SLOTS_class_1461aafe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aafe0_vtbl) == 56, "");
#define FD_SLOTS_class_1461af6d0 FD_SLOTS_class_146625370 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1461af6d0_vtbl { FD_SLOTS_class_1461af6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af6d0_vtbl) == 40, "");
#define FD_SLOTS_class_1461b0b40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461b0b40_vtbl { FD_SLOTS_class_1461b0b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0b40_vtbl) == 24, "");
#define FD_SLOTS_class_14630d860 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14630d860_vtbl { FD_SLOTS_class_14630d860 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d860_vtbl) == 24, "");
#define FD_SLOTS_class_14630e650 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14630e650_vtbl { FD_SLOTS_class_14630e650 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630e650_vtbl) == 24, "");
#define FD_SLOTS_class_14630eb80 \
    fn_t vf0_deleting_dtor;
struct class_14630eb80_vtbl { FD_SLOTS_class_14630eb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630eb80_vtbl) == 8, "");
#define FD_FIELDS_class_1461aafe0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1461aafe0 { union { struct class_1461aafe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aafe0 
#ifdef __cplusplus
int8_t vf3(); int8_t vf4(); struct class_1461aafe0 * ctor(void *a2); struct class_1461aafe0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf6(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aafe0) == 24, "");
#define FD_FIELDS_class_1461af6d0 FD_FIELDS_class_146625370 \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    union { uint64_t f0x40_64; struct class_1461aae90 *f0x40_p; };
struct class_1461af6d0 { union { struct class_1461af6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af6d0 
#ifdef __cplusplus
struct class_1461af6d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af6d0) == 72, "");
#define FD_FIELDS_class_1461b0b40 \
    uint64_t f0x8_64;
struct class_1461b0b40 { union { struct class_1461b0b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0b40 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0b40) == 16, "");
#define FD_FIELDS_class_14630d860
struct class_14630d860 { union { struct class_14630d860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d860 
#ifdef __cplusplus
struct class_14630d860 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d860) == 8, "");
#define FD_FIELDS_class_14630e650 \
    uint8_t _pad_0x8[72]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint64_t f0x68_64;  \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64; \
    uint8_t _pad_0x80[1168]; \
    uint32_t f0x510_32; \
    uint32_t f0x514_32; \
    uint64_t f0x518_64;
struct class_14630e650 { union { struct class_14630e650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630e650 
#ifdef __cplusplus
struct class_14630e650 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140003730_35 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630e650) == 1312, "");
#define FD_FIELDS_class_14630eb80 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[2]; \
    uint16_t f0x3a_16; \
    uint8_t _pad_0x3c[300]; \
    uint64_t f0x168_64;  \
    uint32_t f0x170_32; \
    uint8_t _pad_0x174[4]; \
    uint32_t f0x178_32; \
    uint8_t _pad_0x17c[4]; \
    uint64_t f0x180_64;  \
    uint32_t f0x188_32; \
    uint8_t _pad_0x18c[4]; \
    uint32_t f0x190_32; \
    uint8_t _pad_0x194[52]; \
    uint64_t f0x1c8_64;
struct class_14630eb80 { union { struct class_14630eb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630eb80 
#ifdef __cplusplus
struct class_14630eb80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630eb80) == 464, "");
struct s_142304120_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142304120_0) == 112, "");
struct s_142304190_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142304190_0) == 112, "");
struct s_1423041f0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423041f0_0) == 112, "");
struct s_142304240_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142304240_0) == 112, "");
struct s_142304290_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142304290_0) == 112, "");
struct s_1423042e0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423042e0_0) == 120, "");
struct s_1423044a0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423044a0_33) == 24, "");
struct s_1423044a0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint16_t f0x10_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423044a0_34) == 18, "");
struct s_142304820_0 {
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142304820_0) == 1208, "");
struct s_142304c00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142304c00_32) == 24, "");
struct s_142304c00_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142304c00_33) == 24, "");
struct s_142304c00_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[28];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142304c00_35) == 96, "");
struct s_142305830_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142305830_0) == 52, "");
struct s_142305a70_0 {
    uint8_t _pad_0x0[9456];
    uint64_t f0x24f0_64;
    uint32_t f0x24f8_32;
    uint8_t _pad_0x24fc[4];
    uint32_t f0x2500_32;
    uint8_t _pad_0x2504[4];
    uint64_t f0x2508_64;
    uint32_t f0x2510_32;
    uint8_t _pad_0x2514[4];
    uint32_t f0x2518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142305a70_0) == 9500, "");
struct s_142305a70_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142305a70_32) == 24, "");
struct s_142305a70_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142305a70_33) == 24, "");
struct s_142305a70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142305a70_34) == 24, "");
struct s_142305a70_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142305a70_35) == 24, "");
struct s_142305c90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142305c90_0) == 16, "");
#define s_142304450_0 class_1461aae90
#define s_1423044a0_0 class_1461aae90
#define s_142304b00_0 class_1461aafe0
#define s_142304b50_0 class_1461aafe0
#define s_142304450_32 class_1461af6d0
#define s_1423044a0_32 class_1461af6d0

struct class_1461a4e70;
struct class_1461a8dd0;
struct class_1461aae90;
struct class_1461aafe0;
struct class_1461af6d0;
struct class_1461b0b40;
struct class_14630d860;
struct class_146625350;
struct s_14159b2f0_32;
struct s_140007b80_0;
struct s_142304120_0;
struct s_142304190_0;
struct s_1423041f0_0;
struct s_142304240_0;
struct s_142304290_0;
struct s_1423042e0_0;
struct s_140284c70_34;
#define s_142304450_0 class_1461aae90
struct class_1461aae90;
#define s_1423044a0_0 class_1461aae90
struct class_1461aae90;
struct s_142304820_0;
struct s_140007b80_0;
struct s_140067900_33;
struct s_140045f20_0;
struct s_1403873b0_32;
#define s_142304b00_0 class_1461aafe0
struct class_1461aafe0;
#define s_142304b50_0 class_1461aafe0
struct class_1461aafe0;
struct s_14225b870_32;
struct s_142305830_0;
struct s_142305a70_0;
struct s_140014c20_0;
struct s_140006c10_32;
struct s_142305c90_0;
struct s_141541500_0;
struct s_142305830_0;
struct s_144036410_0;

extern const uint8_t g_1461a8dd0[];
extern const uint8_t g_14630d860[];
extern uint8_t g_147455f50[];
extern uint64_t g_147455f98;
extern uint8_t g_147455fd0[];
extern uint8_t g_147455fd8[];
extern v128_t g_147457180;
extern uint16_t g_147457bc0;
extern uint64_t g_147457d40;
extern uint8_t g_147458408[];
extern uint64_t g_147458410;
extern uint64_t g_147bc7e98;
extern uint64_t g_147bc7ed0;

struct s_1423042e0_0 *sub_1423040f0(struct s_1423042e0_0 *a1, uint32_t a2);
uint64_t sub_142304120(struct s_142304120_0 *a1);
uint64_t sub_142304190(struct s_142304190_0 *a1);
int8_t sub_1423041f0(struct s_1423041f0_0 *a1);
int8_t sub_142304240(struct s_142304240_0 *a1);
uint64_t sub_142304290(struct s_142304290_0 *a1);
void sub_1423042e0(struct s_1423042e0_0 *a1);
void sub_1423043e0(uint64_t a1, uint64_t a2, struct s_14159b340_0 *a3);
struct s_144036410_0 *sub_1423043f0(struct s_144036410_0 *a1, uint32_t a2);
uint64_t sub_142304420(struct s_142304420_0 *a1, uint32_t a2);
uint64_t sub_142304450(struct s_142304450_0 *a1);
void sub_1423044a0(struct s_1423044a0_0 *a1);
struct class_146625350 *sub_1423045a0(void *a1, uint32_t a2);
int8_t sub_142304670(uint64_t a1, void *a2);
void *sub_1423046b0(uint64_t a1, void *a2);
void *sub_1423046d0(uint64_t a1, void *a2);
uint64_t sub_1423047b0(void *a1, uint32_t a2);
int8_t sub_1423047c0(uint64_t a1, void *a2);
void *sub_142304800(uint64_t a1, void *a2);
void sub_142304820(struct s_142304820_0 *a1, struct s_142304820_1 *a2);
void sub_142304840(struct s_142304840_0 *a1, uint64_t a2, uint64_t a3);
uint128_t sub_142304b00(struct s_142304b00_0 *a1);
void sub_142304b50(struct s_142304b50_0 *a1);
void sub_142304b80(void *a1);
void sub_142304bc0(struct s_142304bc0_0 *a1);
void sub_142305830(struct s_142305830_0 *a1);
void sub_142305950(void);
void sub_142305990(void);
void sub_142305a60(void *a1, struct s_142305a70_1 *a2);
void sub_142305a70(struct s_142305a70_0 *a1, struct s_142305a70_1 *a2);
__regs_t sub_142305c60(void *a1, struct s_142305c60_1 *a2);
void sub_142305c90(struct s_142305c90_0 *a1, struct s_142305c90_1 *a2, void *a3);
uint64_t sub_142306070(uint32_t a1);
void sub_142306290(struct s_142306290_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
