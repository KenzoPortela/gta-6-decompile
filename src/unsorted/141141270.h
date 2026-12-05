#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141141270_32 s_1400016d0_33
#define s_1411417c0_0 s_1400016d0_33
#define s_141141aa0_0 s_1400016d0_33
#define s_141141c30_35 s_1400016d0_33
#define s_141141270_0 s_140030170_0
#define s_141141c30_34 s_140030170_0
#define s_141141c30_36 s_140050480_34
#define s_141142180_0 s_140050480_34
#define s_141142180_2 s_140050480_34
#define s_141141a20_0 s_140066dc0_0
#define s_141141a30_0 s_140066dc0_0
#define s_141141a40_0 s_140066dc0_0
#define s_141141a70_0 s_140066dc0_0
#define s_141141aa0_33 s_1400f5540_0
#define s_141141270_41 s_140129050_34
#define s_1411418d0_0 s_140140f80_32
#define s_141141c30_0 s_140140f80_32
#define s_141141270_33 s_14026bba0_0
#define s_141141270_34 s_14026bba0_0
#define s_141142180_36 s_14026bff0_3
#define s_141141aa0_2 s_14046ec60_2
#define s_141141270_35 s_140003340_34
#define s_141141270_36 s_140003340_34
#define s_141141270_38 s_140361870_35
#define s_141141270_39 s_1400668b0_32
#define s_141141aa0_35 s_14006bd80_33
#define s_141141c30_32 s_14046d820_33
#define s_141141c30_37 s_140001550_33
#define s_141142110_0 s_14046e1c0_32
#define s_141142180_32 s_140001550_32
#define s_141142180_34 s_140003a10_33
#define s_141142180_35 s_140003a10_33
#define s_141142180_37 s_140014c20_0
#define s_141142180_38 s_140bbe290_0
#define s_141142180_39 s_140026960_0
#define s_141142180_40 s_140006000_32
#define s_141142180_42 s_140052c00_37
#define s_141142df0_32 s_140fc8a00_1
#define s_141142df0_33 s_140003fc0_36
#define s_14046dc30_0 s_14026bba0_0

struct s_141141270_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[340];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[98];
    uint8_t f0x1f2_8;
    uint8_t _pad_0x1f3[1];
    uint8_t f0x1f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141141270_1) == 501, "");
struct s_1411417f0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint8_t f0x82_8;
    uint8_t _pad_0x83[69];
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[38];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[148];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[28];
    uint16_t f0x1b0_16;
    uint8_t _pad_0x1b2[2];
    uint64_t f0x1b4_64;
    uint8_t _pad_0x1bc[56];
    uint8_t f0x1f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411417f0_0) == 501, "");
struct s_141141aa0_32 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[68];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141141aa0_32) == 448, "");
struct s_141141aa0_34 {
    uint8_t _pad_0x0[1720];
    uint64_t f0x6b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141141aa0_34) == 1728, "");
struct s_141141ff0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141141ff0_0) == 104, "");
struct s_141141ff0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141141ff0_32) == 40, "");
struct s_141142180_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[328];
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[37];
            uint8_t f0x1b1_8;
            uint8_t _pad_0x1b2[14];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[32];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[10];
            uint8_t f0x1f3_8;
            uint8_t f0x1f4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[61];
            uint8_t f0x3d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141142180_3) == 501, "");
struct s_141142180_33 {
    uint8_t _pad_0x0[1720];
    uint64_t f0x6b8_64;
    uint8_t _pad_0x6c0[320];
    uint64_t f0x800_64;
    uint8_t _pad_0x808[14964];
    uint32_t f0x427c_32;
    uint8_t _pad_0x4280[110];
    uint8_t f0x42ee_8;
    uint8_t _pad_0x42ef[165];
    uint32_t f0x4394_32;
    uint32_t f0x4398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141142180_33) == 17308, "");
struct s_141142180_41 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[476];
    union { uint32_t f0x210_32; float f0x210_f32; };
    union { uint32_t f0x214_32; float f0x214_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141142180_41) == 536, "");
#define s_141141c30_33 class_1463d5c40
#define s_141142df0_0 class_1463d5c40
#define s_141141270_40 class_1463e5de0
#define s_141141270_37 class_14667eb80

struct s_14026bba0_0;
struct s_140030170_0;
struct s_141141270_1;
struct s_1400016d0_33;
struct s_1411417f0_0;
struct s_140140f80_32;
struct s_140066dc0_0;
struct s_140066dc0_0;
struct s_140066dc0_0;
struct s_140066dc0_0;
struct s_1400016d0_33;
struct s_14046ec60_2;
struct s_140140f80_32;
struct s_141141ff0_0;
struct s_14046e1c0_32;
struct s_140050480_34;
struct s_140050480_34;
struct s_141142180_3;
#define s_141142df0_0 class_1463d5c40
struct class_1463d5c40;

uint64_t sub_141141270(struct s_141141270_0 *a1, struct s_141141270_1 *a2, uint8_t a3);
uint64_t sub_1411417c0(struct s_1411417c0_0 *a1, uint8_t a2);
struct s_1411417f0_0 *sub_1411417f0(struct s_1411417f0_0 *a1);
void sub_1411418d0(struct s_1411418d0_0 *a1, uint32_t a2);
void sub_141141a20(struct s_141141a20_0 *a1, uint32_t a2);
void sub_141141a30(struct s_141141a30_0 *a1, uint32_t a2);
void sub_141141a40(struct s_141141a40_0 *a1, uint32_t a2);
void sub_141141a70(struct s_141141a70_0 *a1, uint32_t a2);
void sub_141141aa0(struct s_141141aa0_0 *a1, uint64_t a2, struct s_141141aa0_2 *a3);
uint64_t sub_141141c30(struct s_141141c30_0 *a1, struct s_14046dc30_0 *a2, void *a3, uint32_t a4);
int32_t sub_141141ff0(struct s_141141ff0_0 *a1, void *a2, void *a3, uint64_t a4);
int8_t sub_141142110(struct s_141142110_0 *a1);
void *sub_141142180(struct s_141142180_0 *a1, void *a2, struct s_141142180_2 *a3, struct s_141142180_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint8_t a9);
int8_t sub_141142df0(struct s_141142df0_0 *a1, uint64_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
