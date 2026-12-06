#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a2420_1 s_1400016d0_33
#define s_1401a2420_34 s_1400016d0_33
#define s_1401a26c0_1 s_1400016d0_33
#define s_1401a30f0_0 s_1400016d0_33
#define s_1401a26c0_34 s_1400dbe70_16
#define s_1401a2a90_33 s_14003eee0_32
#define s_1401a2ae0_32 s_140001830_35
#define s_1401a2df0_1 s_140064f50_34
#define s_1401a2e00_32 s_14013ffb0_0
#define s_1401a2e00_33 s_140093430_1
#define s_1401a2ec0_36 s_140014250_35
#define s_1401a2ec0_37 s_1401a2ec0_34
#define s_1401a30f0_2 s_1400906e0_33
#define s_1401a3260_32 s_140003340_34
#define s_144da31b0_0 s_140837590_37

struct s_1401a2420_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[28];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[27];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2420_32) == 129, "");
struct s_1401a2420_33 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2420_33) == 232, "");
struct s_1401a26c0_32 {
    uint8_t _pad_0x0[70];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a26c0_32) == 71, "");
struct s_1401a26c0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a26c0_33) == 80, "");
struct s_1401a2a90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2a90_32) == 64, "");
struct s_1401a2b20_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2b20_0) == 16, "");
struct s_1401a2ba0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[168];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[24];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2ba0_0) == 272, "");
struct s_1401a2d00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[179];
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[28];
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2d00_0) == 248, "");
struct s_1401a2ec0_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2ec0_32) == 208, "");
struct s_1401a2ec0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2ec0_33) == 40, "");
struct s_1401a2ec0_34 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2ec0_34) == 232, "");
struct s_1401a2ec0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[240];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[104];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2ec0_35) == 400, "");
struct s_1401a30f0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t f0x64_8;
            uint8_t _pad_0x65[3];
            uint32_t f0x68_32;
            uint64_t f0x6c_64;
            uint32_t f0x74_32;
            uint16_t f0x78_16;
            uint8_t _pad_0x7a[2];
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[4];
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[24];
            uint32_t f0xc8_32;
            uint8_t f0xcc_8;
            uint8_t _pad_0xcd[11];
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[8];
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint8_t _pad_0x120[28];
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint16_t f0x148_16;
            uint8_t _pad_0x14a[2];
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            union { uint32_t f0x150_32; float f0x150_f32; };
            union { uint32_t f0x154_32; float f0x154_f32; };
            uint16_t f0x158_16;
            uint8_t _pad_0x15a[10];
            union { uint32_t f0x164_32; float f0x164_f32; };
            uint8_t _pad_0x168[4];
            union { uint32_t f0x16c_32; float f0x16c_f32; };
            uint32_t f0x170_32;
            union { uint32_t f0x174_32; float f0x174_f32; };
            union { uint32_t f0x178_32; float f0x178_f32; };
            uint16_t f0x17c_16;
            uint8_t _pad_0x17e[2];
            union { uint32_t f0x180_32; float f0x180_f32; };
            uint64_t f0x184_64;
            uint8_t _pad_0x18c[8];
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            union { uint32_t f0x19c_32; float f0x19c_f32; };
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint32_t f0x1ac_32;
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint64_t f0x1c8_64;
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint32_t f0x1d8_32;
            uint32_t f0x1dc_32;
            uint32_t f0x1e0_32;
            uint32_t f0x1e4_32;
            union { uint32_t f0x1e8_32; float f0x1e8_f32; };
            uint64_t f0x1ec_64;
            uint8_t _pad_0x1f4[8];
            uint8_t f0x1fc_8;
            uint8_t _pad_0x1fd[3];
            uint32_t f0x200_32;
            union { uint32_t f0x204_32; float f0x204_f32; };
            union { uint32_t f0x208_32; float f0x208_f32; };
            union { uint32_t f0x20c_32; float f0x20c_f32; };
            union { uint32_t f0x210_32; float f0x210_f32; };
            union { uint32_t f0x214_32; float f0x214_f32; };
            union { uint32_t f0x218_32; float f0x218_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint8_t f0x5_8;
            uint8_t _pad1_0x6[6];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[8];
            uint64_t f0x2c_64;
            uint8_t _pad1_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[32];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[16];
            uint32_t f0x78_32;
            uint8_t _pad1_0x7c[28];
            uint64_t f0x98_64;
            uint8_t _pad1_0xa0[4];
            uint64_t f0xa4_64;
            uint64_t f0xac_64;
            uint8_t _pad1_0xb4[200];
            uint64_t f0x17c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
            uint8_t _pad2_0x14[2];
            uint8_t f0x16_8;
            uint8_t _pad2_0x17[77];
            uint16_t f0x64_16;
            uint8_t _pad2_0x66[18];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a30f0_1) == 540, "");
#define s_1401a2e00_0 class_1465fb480

struct class_1461dd960;
struct class_1463e2020;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401a2b20_0;
struct s_1401a2ba0_0;
struct s_1401a2d00_0;
struct s_140064f50_34;
#define s_1401a2e00_0 class_1465fb480
struct class_1465fb480;
struct s_1400016d0_33;
struct s_1401a30f0_1;
struct s_1400906e0_33;
struct s_140837590_37;
#define s_145044cc0_1 class_1462e68f0
struct class_1462e68f0;

extern uint8_t g_14759fd38[];
extern uint8_t g_14759fd44;
extern uint8_t g_14759fd48[];
extern uint8_t g_14759fd80[];
extern uint8_t g_14759ff30[];
extern uint8_t g_14759ff3c;
extern uint8_t g_14759ff58[];
extern uint8_t g_14759ffc8[];
extern uint8_t g_1475a08a8[];
extern uint8_t g_1475a08b4;
extern uint8_t g_1475a08b8[];
extern uint8_t g_1475a08c4;
extern uint8_t g_1475a08c8[];
extern uint8_t g_1475a08d4;
extern uint8_t g_1475a09a0[];
extern uint8_t g_1475a09bc[];
extern uint8_t g_14aa488f4[];
extern uint32_t g_14aa48908;

void sub_1401a2420(void *a1, struct s_1401a2420_1 *a2);
uint64_t sub_1401a2630(struct class_1461dd960 *a1, struct s_145044cc0_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5);
float sub_1401a2690(uint32_t a1);
uint64_t sub_1401a26c0(void *a1, struct s_1401a26c0_1 *a2);
int8_t sub_1401a2a90(void *a1, uint32_t a2);
void *sub_1401a2ae0(void *a1);
void sub_1401a2b20(struct s_1401a2b20_0 *a1);
float sub_1401a2ba0(struct s_1401a2ba0_0 *a1, float a2);
int8_t sub_1401a2cc0(uint32_t a1, struct s_144da31b0_0 *a2);
int32_t sub_1401a2d00(struct s_1401a2d00_0 *a1, uint8_t a2);
float sub_1401a2df0(uint64_t a1, struct s_1401a2df0_1 *a2);
float sub_1401a2e00(struct s_1401a2e00_0 *a1);
int8_t sub_1401a2ec0(uint64_t a1, uint32_t a2);
void sub_1401a30f0(struct s_1401a30f0_0 *a1, struct s_1401a30f0_1 *a2, struct s_1401a30f0_2 *a3);
void sub_1401a3260(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
