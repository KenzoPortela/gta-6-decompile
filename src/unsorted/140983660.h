#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140983ef0_0 s_1402f0900_0
#define s_140983960_1 s_1409836b0_0
#define s_140983960_32 s_1409836b0_32
#define s_140983960_33 s_1409836b0_33
#define s_1409836b0_34 s_140080b90_33
#define s_140983960_0 s_1401aded0_32
#define s_140983bd0_0 s_14061c3e0_34
#define s_140983bd0_1 s_140014c50_0
#define s_140983c40_1 s_1401b6170_1
#define s_140983d20_1 s_1400cacd0_33
#define s_1402f0900_0 s_140038110_0

struct s_140983660_0 {
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[279];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983660_0) == 444, "");
struct s_1409836b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409836b0_0) == 16, "");
struct s_1409836b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[12];
            uint32_t f0x60_32;
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint32_t f0x68_32;
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint64_t f0x7c_64;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[4];
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[164];
            uint16_t f0xa4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409836b0_32) == 166, "");
struct s_1409836b0_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[28];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[104];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[19];
    uint64_t f0xa4_64;
    uint8_t _pad_0xac[36];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[56];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint8_t f0x138_8;
    uint8_t _pad_0x139[3];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[4];
    uint8_t f0x144_8;
    uint8_t _pad_0x145[11];
    uint32_t f0x150_32;
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint8_t f0x164_8;
    uint8_t f0x165_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409836b0_33) == 358, "");
struct s_1409838c0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409838c0_0) == 40, "");
struct s_140983c40_0 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983c40_0) == 204, "");
struct s_140983c90_0 {
    uint8_t _pad_0x0[204];
    uint64_t f0xcc_64;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983c90_0) == 216, "");
struct s_140983c90_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983c90_3) == 32, "");
struct s_140983d20_2 {
    uint8_t _pad_0x0[296];
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983d20_2) == 304, "");

struct class_1465b60b0;
struct s_140983660_0;
struct s_1409836b0_0;
struct s_1409838c0_0;
struct s_1401aded0_32;
struct s_1409836b0_0;
struct s_14061c3e0_34;
struct s_140014c50_0;
struct s_140983c40_0;
struct s_1401b6170_1;
struct s_140983c90_0;
struct s_140983c90_3;
struct s_1400cacd0_33;
struct s_140983d20_2;
struct s_140038110_0;
#define s_1440a40c0_1 class_146699e40
struct class_146699e40;

extern uint64_t g_147b943c8;

void sub_140983660(struct s_140983660_0 *a1, struct s_1409836b0_0 *a2);
void sub_1409836b0(struct s_1409836b0_0 *a1);
void sub_140983870(uint32_t a1, struct s_1409838c0_0 *a2, uint128_t a3, uint128_t a4, uint32_t a5);
float sub_140983890(float a1);
uint128_t sub_1409838c0(struct s_1409838c0_0 *a1, float a2, uint128_t a3, float a4);
void sub_140983960(struct s_140983960_0 *a1, struct s_140983960_1 *a2);
void sub_140983bd0(struct s_140983bd0_0 *a1, struct s_140983bd0_1 *a2);
void sub_140983c40(struct s_140983c40_0 *a1, struct s_140983c40_1 *a2, void *a3, void *a4);
void sub_140983c90(struct s_140983c90_0 *a1, void *a2, void *a3, struct s_140983c90_3 *a4);
void sub_140983d20(void *a1, struct s_140983d20_1 *a2, struct s_140983d20_2 *a3);
int32_t sub_140983ef0(struct s_140983ef0_0 *a1, struct s_1440a40c0_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
