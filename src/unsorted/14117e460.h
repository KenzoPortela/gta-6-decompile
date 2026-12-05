#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14117e460_33 s_1400016d0_33
#define s_14117e6c0_1 s_1400016d0_33
#define s_141180190_16 s_140070be0_32
#define s_141180190_32 s_140070be0_32
#define s_14117e460_0 s_1400b3550_1
#define s_14117e640_0 s_1400b3550_1
#define s_14117e6c0_0 s_1400b3550_1
#define s_14117e460_34 s_1400019e0_34
#define s_14117e460_35 s_14003d350_38
#define s_14117e460_36 s_1400019e0_34
#define s_14117e460_37 s_1400019e0_34
#define s_14117e6c0_32 s_14000c980_2
#define s_14117e6c0_33 s_140001440_32
#define s_14117e9e0_0 s_14117e850_0
#define s_14117ebb0_0 s_14117e850_0
#define s_14117f020_0 s_14117e850_0
#define s_14117f3b0_0 s_14117e850_0
#define s_14117f930_0 s_14117e850_0
#define s_14117e850_32 s_140001440_34
#define s_14117e850_34 s_14000b5b0_33
#define s_14117e850_38 s_14018d010_32
#define s_14117e850_39 s_1400ca9a0_35
#define s_14117e9e0_32 s_140002320_36
#define s_14117e9e0_33 s_140001440_34
#define s_14117ebb0_34 s_14117e9e0_34
#define s_14117f3b0_37 s_14117e9e0_34
#define s_14117f930_34 s_14117e9e0_34
#define s_14117ebb0_32 s_140002320_36
#define s_14117ebb0_33 s_140001440_34
#define s_14117ebb0_35 s_140006c10_32
#define s_14117ed90_32 s_1400019e0_34
#define s_14117f020_32 s_140001440_34
#define s_14117f020_33 s_1401a0eb0_33
#define s_14117f020_34 s_140001440_34
#define s_14117f020_35 s_140001440_34
#define s_14117f020_36 s_140051d40_34
#define s_14117f3b0_32 s_140001440_34
#define s_14117f3b0_33 s_1401a0eb0_33
#define s_14117f3b0_34 s_140001440_34
#define s_14117f3b0_35 s_140001440_34
#define s_14117f3b0_36 s_140051d40_34
#define s_14117f3b0_38 s_14117f020_37
#define s_14117f730_32 s_1400019e0_34
#define s_14117f930_32 s_140001440_34
#define s_14117f930_33 s_140001440_34
#define s_14117f930_35 s_140001440_34
#define s_14117f930_36 s_140051d40_34
#define s_141180340_33 s_1401aded0_32
#define s_142527f90_0 s_1400016d0_33
#define s_14504fc60_0 s_1400016d0_33

struct s_14117e460_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[112];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117e460_1) == 212, "");
struct s_14117e460_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[64];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[24];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117e460_32) == 144, "");
struct s_14117e850_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117e850_0) == 56, "");
struct s_14117e850_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117e850_33) == 48, "");
struct s_14117e850_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117e850_35) == 48, "");
struct s_14117e850_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117e850_36) == 282, "");
struct s_14117e850_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117e850_37) == 24, "");
struct s_14117e9e0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117e9e0_34) == 32, "");
struct s_14117e9e0_35 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117e9e0_35) == 12, "");
struct s_14117f020_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117f020_37) == 20, "");
struct s_14117f930_37 {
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
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117f930_37) == 68, "");
struct s_141180190_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141180190_0) == 95, "");
struct s_141180340_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141180340_0) == 16, "");
struct s_141180340_32 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141180340_32) == 128, "");

struct s_1400b3550_1;
struct s_14117e460_1;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_14117e850_0;
struct s_14117e850_0;
struct s_14117e850_0;
struct s_14117e850_0;
struct s_14117e850_0;
struct s_14117e850_0;
struct s_141180190_0;
struct s_140070be0_32;
struct s_141180340_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_149e49510;
extern uint16_t g_149e49518;
extern uint64_t g_149e49528;
extern uint8_t g_149e49530[];
extern uint64_t g_149e49540;
extern uint8_t g_149e49548[];
extern uint64_t g_149e49558;
extern uint8_t g_149e49560[];
extern uint64_t g_149e495a0;
extern uint8_t g_149e495a8[];
extern uint64_t g_149e495b8;
extern uint8_t g_149e495c0[];
extern uint32_t g_14a95e6a4;

void sub_14117e460(struct s_14117e460_0 *a1, struct s_14117e460_1 *a2);
void sub_14117e640(struct s_14117e640_0 *a1, struct s_142527f90_0 *a2, uint32_t a3, uint32_t a4);
void sub_14117e6c0(struct s_14117e6c0_0 *a1, struct s_14117e6c0_1 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_14117e830(uint32_t a1);
void sub_14117e850(struct s_14117e850_0 *a1);
void sub_14117e9e0(struct s_14117e9e0_0 *a1);
uint64_t sub_14117eb90(uint32_t a1);
void sub_14117ebb0(struct s_14117ebb0_0 *a1);
uint64_t sub_14117ed70(uint32_t a1);
void sub_14117ed90(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
int32_t sub_14117ef80(void *a1, void *a2, uint64_t a3, uint64_t a4);
void sub_14117f020(struct s_14117f020_0 *a1);
int8_t sub_14117f370(void);
uint64_t sub_14117f390(uint32_t a1);
void sub_14117f3b0(struct s_14117f3b0_0 *a1);
uint64_t sub_14117f710(uint32_t a1);
void sub_14117f730(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5);
void sub_14117f930(struct s_14117f930_0 *a1);
void sub_141180150(struct s_14504fc60_0 *a1);
uint64_t sub_141180160(uint32_t a1);
void sub_141180180(uint32_t a1, uint32_t a2, void *a3, uint8_t a4);
struct s_141180190_16 *sub_141180190(struct s_141180190_0 *a1, uint8_t a2);
void sub_141180340(struct s_141180340_0 *a1);

#ifdef __cplusplus
}
#endif
