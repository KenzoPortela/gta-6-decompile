#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb90e0_33 s_1400016d0_33
#define s_140cb94f0_1 s_1400016d0_33
#define s_140cb95b0_1 s_1400016d0_33
#define s_140cb95f0_1 s_1400016d0_33
#define s_140cb97b0_1 s_1400016d0_33
#define s_140cb97b0_2 s_1400016d0_33
#define s_140cb97b0_34 s_1400016d0_33
#define s_140cb9930_1 s_1400016d0_33
#define s_140cb90e0_32 s_14011c6a0_32
#define s_140cb90e0_1 s_140007210_32
#define s_140cb90e0_35 s_14003d350_38
#define s_140cb90e0_36 s_140001440_32
#define s_140cb90e0_37 s_140001440_32
#define s_140cb95f0_33 s_140014c20_0
#define s_140cb95f0_34 s_140040120_33
#define s_140cb95f0_35 s_1402169a0_0
#define s_140cb9720_32 s_1400763f0_34
#define s_140cb9740_33 s_140057970_32
#define s_140cb97b0_0 s_1402f3050_36
#define s_140cb97b0_32 s_1400b28f0_35
#define s_140cb97b0_33 s_140cb94f0_32
#define s_140cb97b0_35 s_1402f3050_36
#define s_140625430_1 s_1400016d0_33
#define s_141a58580_0 s_1400525e0_33

struct s_140cb90e0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[512];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb90e0_34) == 534, "");
struct s_140cb90e0_38 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb90e0_38) == 416, "");
struct s_140cb94f0_32 {
    uint8_t _pad_0x0[4056];
    uint64_t f0xfd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb94f0_32) == 4064, "");
struct s_140cb9570_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb9570_32) == 48, "");
struct s_140cb95f0_0 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[3];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[19];
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[7];
    uint8_t f0x32_8;
    uint8_t _pad_0x33[14];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[33];
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[2];
    uint8_t f0x67_8;
    uint8_t _pad_0x68[1];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[82];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[8];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[44];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[4];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[264];
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb95f0_0) == 540, "");
struct s_140cb95f0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb95f0_32) == 128, "");
struct s_140cb9740_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb9740_32) == 34, "");
struct s_140cb98f0_32 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb98f0_32) == 48, "");
#define s_140cb90e0_39 class_146628a10

struct s_1400016d0_33;
struct s_140007210_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140cb95f0_0;
struct s_1400016d0_33;
struct s_1402f3050_36;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400525e0_33;

extern uint8_t g_147c2ee38[];
extern uint64_t g_147c2ee68;

int32_t sub_140cb90e0(struct s_141a58580_0 *a1, struct s_140cb90e0_1 *a2);
uint64_t sub_140cb94f0(struct s_140cb95f0_0 *a1, struct s_140cb94f0_1 *a2, struct s_140cb94f0_1 *a3);
float sub_140cb9570(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3);
float sub_140cb95b0(uint128_t a1, struct s_140cb95b0_1 *a2);
void *sub_140cb95f0(struct s_140cb95f0_0 *a1, struct s_140cb95f0_1 *a2, uint64_t a3);
void *sub_140cb9720(uint32_t a1);
void *sub_140cb9740(uint32_t a1);
float sub_140cb97b0(struct s_140cb97b0_0 *a1, struct s_140cb97b0_1 *a2, struct s_140cb97b0_2 *a3);
float sub_140cb98f0(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3);
void sub_140cb9930(struct s_141a58580_0 *a1, struct s_140cb9930_1 *a2, struct s_140625430_1 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
