#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fac740_1 s_1400016d0_33
#define s_140fac740_2 s_1400016d0_33
#define s_140facf70_0 s_1400016d0_33
#define s_140fad1e0_0 s_14028e9d0_0
#define s_140fac740_44 s_1402f5410_3
#define s_140fac740_3 s_14032e030_1
#define s_140fac740_32 s_140271470_45
#define s_140fac740_33 s_140001440_34
#define s_140fac740_34 s_1402af490_35
#define s_140fac740_35 s_1402af490_35
#define s_140fac740_38 s_140001440_32
#define s_140fac740_39 s_140fac740_37
#define s_140fac740_43 s_140e28840_40
#define s_140fac740_45 s_1402af490_56
#define s_140fac740_46 s_140003ab0_36
#define s_140fac740_48 s_140884fa0_43
#define s_140fac740_49 s_140001440_32
#define s_140fac740_50 s_1402fa200_33
#define s_140fac740_51 s_1402af490_56
#define s_140fac740_52 s_1402af490_56
#define s_140fac740_53 s_1402af490_59
#define s_140fac740_54 s_140001440_32
#define s_140fac740_55 s_140001440_32
#define s_140fac740_56 s_1402af490_56
#define s_140fac740_57 s_1400e0280_47
#define s_140fac740_58 s_1402af490_56
#define s_140facf70_32 s_140003ab0_36
#define s_1454ded80_2 s_14018a690_0

struct s_140fac740_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac740_36) == 28, "");
struct s_140fac740_37 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[24];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[52];
    uint8_t f0x178_8;
    uint8_t _pad_0x179[27];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[1197];
    uint8_t f0x645_8;
    uint8_t _pad_0x646[314];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[56];
    uint8_t f0x7c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac740_37) == 1985, "");
struct s_140fac740_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac740_40) == 16, "");
struct s_140fac740_41 {
    uint8_t _pad_0x0[69];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[58];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[20];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[2];
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac740_41) == 204, "");
struct s_140fac740_42 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[8];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac740_42) == 144, "");
struct s_140fac740_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac740_47) == 41, "");
struct s_140fad350_1 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint64_t f0x8_64;
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad350_1) == 24, "");
struct s_140fad3b0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint64_t f0x4_64;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad3b0_0) == 20, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14032e030_1;
struct s_1400016d0_33;
struct s_14028e9d0_0;
struct s_140fad350_1;
struct s_140fad3b0_0;
struct s_14018a690_0;

int32_t sub_140fac740(struct s_1454ded80_2 *a1, struct s_140fac740_1 *a2, struct s_140fac740_2 *a3, struct s_140fac740_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
float sub_140facf70(struct s_140facf70_0 *a1, uint128_t a2, float a3);
float sub_140fad110(uint128_t a1, float a2, uint128_t a3);
uint128_t sub_140fad1e0(struct s_140fad1e0_0 *a1, float a2, float a3, uint8_t a4);
float sub_140fad350(float a1, struct s_140fad350_1 *a2);
int8_t sub_140fad3b0(struct s_140fad3b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
