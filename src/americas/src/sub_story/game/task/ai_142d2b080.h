#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_142d2add0.h"
#define s_142d2bda0_1 s_1400016d0_33
#define s_142d2cc90_0 s_1400f70b0_0
#define s_142d2b640_32 s_140060340_1
#define s_142d2b660_32 s_140036d30_32
#define s_142d2b6b0_32 s_140007de0_32
#define s_142d2b6d0_32 s_140068c00_35
#define s_142d2b990_1 s_140004ce0_1
#define s_142d2baa0_3 s_14001a900_38
#define s_142d2c1e0_3 s_142d2baa0_3
#define s_142d2c720_2 s_142d2baa0_3
#define s_142d2c9f0_2 s_142d2baa0_3
#define s_142d2c1e0_32 s_140003340_34
#define s_142d2c1e0_33 s_1400095e0_32
#define s_142d2c1e0_34 s_140001440_34
#define s_142d2c1e0_35 s_140003fc0_0
#define s_142d2c1e0_36 s_140001140_32
#define s_142d2c1e0_37 s_140001440_34
#define s_142d2c1e0_38 s_140003fc0_0
#define s_142d2c1e0_39 s_140001140_32
#define s_142d2c1e0_40 s_140001440_34
#define s_142d2c1e0_41 s_140003fc0_0
#define s_142d2c1e0_42 s_140001140_32
#define s_142d2c720_32 s_140003fc0_0
#define s_142d2c9f0_32 s_140003fc0_0
#define s_142d2d0a0_32 s_140003340_34
#define s_142d2d0a0_33 s_1400095e0_32
#define s_142d2d0a0_34 s_140001440_34
#define s_142d2d310_1 s_1414f31a0_36
#define s_142d2d310_33 s_140001440_32
#define s_142d2d310_35 s_1405b87a0_35
#define s_142d2d310_36 s_1400095e0_32
#define s_142d2d310_37 s_140001440_34
#define s_145302dc0_1 s_1400016d0_33

#define FD_SLOTS_class_14636a6e0 FD_SLOTS_class_14636a4e0
struct class_14636a6e0_vtbl { FD_SLOTS_class_14636a6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636a6e0_vtbl) == 504, "");
#define FD_SLOTS_class_146371070 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146371070_vtbl { FD_SLOTS_class_146371070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371070_vtbl) == 48, "");
#define FD_SLOTS_class_1463710a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463710a0_vtbl { FD_SLOTS_class_1463710a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463710a0_vtbl) == 16, "");
#define FD_FIELDS_class_14636a6e0 FD_FIELDS_class_14636a4e0
struct class_14636a6e0 { union { struct class_14636a6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636a6e0 
#ifdef __cplusplus
struct class_14636a6e0 * ctor(struct class_14636fb80 *a2); void vf53(struct s_1414f31a0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636a6e0) == 40, "");
#define FD_FIELDS_class_146371070 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[16]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[120]; \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[12];
struct class_146371070 { union { struct class_146371070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371070 
#ifdef __cplusplus
struct class_14636a4e0 * vf1(); struct class_146371070 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371070) == 192, "");
#define FD_FIELDS_class_1463710a0 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[20]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[20]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[12]; \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[32]; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[20]; \
    uint8_t f0xc0_8; \
    uint8_t _pad_0xc1[23]; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4]; \
    uint64_t f0xe0_64;  \
    uint8_t _pad_0xe8[40]; \
    uint64_t f0x110_64; \
    uint8_t _pad_0x118[16]; \
    uint32_t f0x128_32; \
    uint8_t _pad_0x12c[20]; \
    uint32_t f0x140_32; \
    uint8_t _pad_0x144[20]; \
    uint32_t f0x158_32; \
    uint8_t _pad_0x15c[20]; \
    uint32_t f0x170_32; \
    uint8_t _pad_0x174[20]; \
    uint32_t f0x188_32; \
    uint8_t _pad_0x18c[20]; \
    uint32_t f0x1a0_32; \
    uint8_t _pad_0x1a4[20]; \
    uint16_t f0x1b8_16; \
    uint8_t _pad_0x1ba[22]; \
    uint32_t f0x1d0_32; \
    uint8_t _pad_0x1d4[20]; \
    uint32_t f0x1e8_32; \
    uint8_t _pad_0x1ec[108]; \
    uint32_t f0x258_32; \
    uint8_t _pad_0x25c[20]; \
    uint8_t f0x270_8; \
    uint8_t _pad_0x271[23]; \
    uint8_t f0x288_8; \
    uint8_t _pad_0x289[23]; \
    uint8_t f0x2a0_8; \
    uint8_t _pad_0x2a1[23]; \
    uint8_t f0x2b8_8; \
    uint8_t _pad_0x2b9[23]; \
    uint8_t f0x2d0_8; \
    uint8_t _pad_0x2d1[23]; \
    uint32_t f0x2e8_32; \
    uint8_t _pad_0x2ec[20]; \
    uint8_t f0x300_8; \
    uint8_t _pad_0x301[23]; \
    uint8_t f0x318_8; \
    uint8_t _pad_0x319[79]; \
    uint8_t f0x368_8; \
    uint8_t _pad_0x369[23]; \
    uint32_t f0x380_32; \
    uint8_t _pad_0x384[20]; \
    uint32_t f0x398_32; \
    uint8_t _pad_0x39c[20]; \
    uint32_t f0x3b0_32; \
    uint8_t _pad_0x3b4[28]; \
    uint32_t f0x3d0_32; \
    uint8_t _pad_0x3d4[12];
struct class_1463710a0 { union { struct class_1463710a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463710a0 
#ifdef __cplusplus
struct class_14636a4e0 * vf1(); struct class_1463710a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463710a0) == 992, "");
struct s_142d2b080_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2b080_2) == 32, "");
struct s_142d2b080_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2b080_32) == 216, "");
struct s_142d2b390_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[152];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2b390_32) == 180, "");
struct s_142d2b990_32 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2b990_32) == 204, "");
struct s_142d2bc40_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[184];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2bc40_32) == 208, "");
struct s_142d2c0f0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[120];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2c0f0_1) == 164, "");
struct s_142d2c0f0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[120];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2c0f0_32) == 180, "");
struct s_142d2d310_32 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2d310_32) == 208, "");
struct s_142d2d310_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2d310_34) == 16, "");
#define s_142d2bdc0_0 class_14636a4e0
#define s_142d2bed0_0 class_14636a4e0
#define s_142d2bfe0_0 class_14636a4e0
#define s_142d2baa0_0 class_14636a8e0
#define s_142d2bc40_0 class_14636a8e0

struct class_14636a4e0;
struct class_14636a6e0;
struct class_14636a8e0;
struct class_14636fb80;
struct class_146371070;
struct class_1463710a0;
struct class_14659e650;
struct class_1466e5550;
struct s_142d2b080_2;
struct s_140004ce0_1;
struct s_14001a900_38;
struct s_1400016d0_33;
struct s_14001a900_38;
struct s_14001a900_38;
struct s_14001a900_38;
struct s_1400f70b0_0;
struct s_1414f31a0_36;
struct s_1400016d0_33;

extern const uint8_t g_14636a6e0[];
extern const uint8_t g_146371070[];
extern const uint8_t g_1463710a0[];
extern uint64_t g_146a13f48;

void *sub_142d2b6f0(void *a1);
int8_t class_146371070__vf2(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146371070__vf5(void);
void *sub_142d2b8f0(void *a1);
int8_t sub_142d2b920(uint32_t a1, void *a2);
void sub_142d2b990(void *a1, struct s_142d2b990_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_142d2baa0(struct class_14636a8e0 *a1, void *a2, float a3, struct s_142d2baa0_3 *a4, uint64_t a5);
void sub_142d2bc40(struct class_14636a8e0 *a1, void *a2, uint128_t a3, struct s_142d2c1e0_3 *a4, uint64_t a5, uint64_t a6);
int8_t sub_142d2bd30(uint32_t a1, void *a2, void *a3);
void sub_142d2bda0(struct class_14636a4e0 *a1, struct s_142d2bda0_1 *a2);
void sub_142d2bdc0(struct class_14636a4e0 *a1, struct s_145302dc0_1 *a2);
void sub_142d2bed0(struct class_14636a4e0 *a1, struct s_145302dc0_1 *a2);
void sub_142d2bfe0(struct class_14636a4e0 *a1, struct s_145302dc0_1 *a2);
void sub_142d2c0f0(void *a1, struct class_1466e5550 *a2);
void sub_142d2c1e0(void *a1, void *a2, float a3, struct s_142d2c1e0_3 *a4, uint64_t a5, uint64_t a6);
void sub_142d2c720(void *a1, uint128_t a2, struct s_142d2c720_2 *a3, void *a4, uint64_t a5);
void sub_142d2c9f0(void *a1, uint128_t a2, struct s_142d2c9f0_2 *a3, void *a4, uint64_t a5);
int32_t sub_142d2cc90(struct s_142d2cc90_0 *a1, void *a2, uint64_t a3, int32_t a4, uint64_t a5, uint64_t a6);
void *sub_142d2d040(void *a1, uint32_t a2, uint64_t a3);
int8_t class_14636a4e0__vf1(uint64_t a1, uint32_t a2);
struct class_14636fb80 *sub_142d2d200(void);
int8_t class_14636fb80__vf2(uint64_t a1, uint32_t a2);
void *class_14636fb80__vf3(uint64_t a1, void *a2);
int8_t class_14636a6e0__vf1(uint64_t a1, uint32_t a2);
void *class_14636a6e0__vf2(uint64_t a1, void *a2);
void *sub_142d2d560(void *a1);

#ifdef __cplusplus
}
#endif
