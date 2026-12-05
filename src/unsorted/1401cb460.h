#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401cb630_2 s_140003fc0_0
#define s_1401cb630_32 s_14006aff0_33
#define s_1401cbcf0_1 s_1401cb910_1
#define s_1401cbef0_1 s_1401cb910_1
#define s_1401cc010_1 s_1401cb910_1
#define s_1401cc0d0_1 s_1401cb910_1
#define s_1401cc330_1 s_1401cb910_1
#define s_1401cbab0_2 s_1401cba40_2
#define s_1401cbaf0_32 s_1401cb250_32
#define s_1401cbb70_0 s_14007bb30_1
#define s_1401cbc20_0 s_140088f00_0
#define s_1401cbc50_32 s_1401cb250_32
#define s_1401cbd90_0 s_140032130_34
#define s_1401cbf80_32 s_140007de0_32
#define s_1401cc0d0_32 s_1400b2080_37
#define s_1401cc330_0 s_1401cb9c0_0
#define s_1401cc430_0 s_140072420_39
#define s_1401cc4a0_1 s_140014c20_0
#define s_1401cc4a0_33 s_140014c20_0
#define s_1401cc4a0_34 s_140014c20_0
#define s_1401cc5c0_1 s_1401cb630_33
#define s_140074680_0 s_1400552e0_1
#define s_140bb1390_1 s_1401cba40_2
#define s_140d6aeb0_0 s_1400552e0_1
#define s_140d6aeb0_1 s_1401cba40_2
#define s_144eddd10_0 s_1400552e0_1
#define s_145103080_0 s_1400552e0_1

struct s_1401cb5a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1560];
            uint16_t f0x618_16;
            uint16_t f0x61a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1560];
            uint32_t f0x618_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cb5a0_0) == 1564, "");
struct s_1401cb630_33 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cb630_33) == 5, "");
struct s_1401cb910_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cb910_1) == 20, "");
struct s_1401cb9c0_0 {
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
    uint32_t f0x3c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cb9c0_0) == 964, "");
struct s_1401cb9c0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cb9c0_1) == 16, "");
struct s_1401cba40_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cba40_2) == 32, "");
struct s_1401cba40_32 {
    uint8_t _pad_0x0[2144];
    uint64_t f0x860_64;
    uint32_t f0x868_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cba40_32) == 2156, "");
struct s_1401cba40_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cba40_33) == 24, "");
struct s_1401cbab0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cbab0_32) == 24, "");
struct s_1401cbb70_1 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint64_t f0x208_64;
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cbb70_1) == 536, "");
struct s_1401cbc20_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cbc20_1) == 32, "");
struct s_1401cbe50_0 {
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cbe50_0) == 88, "");
struct s_1401cc010_0 {
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc010_0) == 888, "");
struct s_1401cc0d0_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[1603];
    uint8_t f0x64d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc0d0_0) == 1614, "");
struct s_1401cc330_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc330_32) == 16, "");
struct s_1401cc3e0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc3e0_0) == 40, "");
struct s_1401cc4a0_32 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc4a0_32) == 74, "");
struct s_1401cc5c0_32 {
    uint8_t _pad_0x0[144];
    union { uint64_t f0x90_64; double f0x90_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc5c0_32) == 152, "");
struct s_1401cc5c0_33 {
    uint8_t _pad_0x0[128];
    union { uint64_t f0x80_64; double f0x80_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc5c0_33) == 136, "");
struct s_1401cc6c0_0 {
    uint8_t _pad_0x0[1613];
    uint8_t f0x64d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc6c0_0) == 1614, "");

struct s_1400552e0_1;
struct s_1401cb5a0_0;
struct s_140003fc0_0;
struct s_1401cb910_1;
struct s_1401cb9c0_0;
struct s_1401cb9c0_1;
struct s_1401cba40_2;
struct s_1401cba40_2;
struct s_14007bb30_1;
struct s_1401cbb70_1;
struct s_140088f00_0;
struct s_1401cbc20_1;
struct s_1401cb910_1;
struct s_140032130_34;
struct s_1401cbe50_0;
struct s_1401cb910_1;
struct s_1401cc010_0;
struct s_1401cb910_1;
struct s_1401cc0d0_0;
struct s_1401cb910_1;
struct s_1401cb9c0_0;
struct s_1401cb910_1;
struct s_1401cc3e0_0;
struct s_140072420_39;
struct s_140014c20_0;
struct s_1401cb630_33;
struct s_1401cc6c0_0;
struct s_1401cba40_2;
struct s_1400552e0_1;
struct s_1401cba40_2;
struct s_1400552e0_1;
struct s_1400552e0_1;

void sub_1401cb460(struct s_1401cb5a0_0 *a1, void *a2, void *a3);
float sub_1401cb5a0(struct s_1401cb5a0_0 *a1, float a2, float a3);
void sub_1401cb630(uint64_t a1, struct s_1401cbb70_0 *a2, struct s_1401cb630_2 *a3);
void sub_1401cb910(struct s_140074680_0 *a1, struct s_1401cb910_1 *a2);
int32_t sub_1401cb9c0(struct s_1401cb9c0_0 *a1, struct s_1401cb9c0_1 *a2);
void *sub_1401cba40(void *a1, uint32_t a2, struct s_1401cba40_2 *a3);
uint64_t sub_1401cbab0(void *a1, uint32_t a2, struct s_1401cbab0_2 *a3);
void sub_1401cbaf0(struct s_144eddd10_0 *a1, void *a2);
uint64_t sub_1401cbb60(struct s_144eddd10_0 *a1);
void sub_1401cbb70(struct s_1401cbb70_0 *a1, struct s_1401cbb70_1 *a2);
void sub_1401cbc20(struct s_1401cbc20_0 *a1, struct s_1401cbc20_1 *a2);
void sub_1401cbc50(struct s_145103080_0 *a1, void *a2);
void sub_1401cbcc0(void *a1, void *a2);
void sub_1401cbcf0(struct s_1401cbd90_0 *a1, struct s_1401cbcf0_1 *a2);
double sub_1401cbd90(struct s_1401cbd90_0 *a1, struct s_140bb1390_1 *a2);
double sub_1401cbe50(struct s_1401cbe50_0 *a1, uint128_t a2);
void sub_1401cbe90(uint64_t a1);
void sub_1401cbef0(struct s_140d6aeb0_0 *a1, struct s_1401cbef0_1 *a2);
int32_t sub_1401cbf80(struct s_140d6aeb0_0 *a1, struct s_140d6aeb0_1 *a2);
void sub_1401cbfa0(struct s_144eddd10_0 *a1, void *a2);
void sub_1401cc010(struct s_1401cc010_0 *a1, struct s_1401cc010_1 *a2);
void sub_1401cc060(struct s_144eddd10_0 *a1, void *a2);
void sub_1401cc0d0(struct s_1401cc0d0_0 *a1, struct s_1401cc0d0_1 *a2);
void sub_1401cc330(struct s_1401cc330_0 *a1, struct s_1401cc330_1 *a2);
void *sub_1401cc3e0(struct s_1401cc3e0_0 *a1);
uint64_t sub_1401cc400(void *a1, uint32_t a2, struct s_1401cba40_2 *a3, struct s_1401cc4a0_1 *a4);
uint64_t sub_1401cc430(struct s_1401cc430_0 *a1, struct s_1401cc4a0_1 *a2);
int8_t sub_1401cc4a0(void *a1, struct s_1401cc4a0_1 *a2);
int32_t sub_1401cc5c0(struct s_140074680_0 *a1, struct s_1401cc5c0_1 *a2);
void sub_1401cc6c0(struct s_1401cc6c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
