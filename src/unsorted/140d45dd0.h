#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d461d0_0 s_14025e3c0_34
#define s_140d466f0_0 s_14025e3c0_34
#define s_140d466f0_33 s_14025e3c0_34
#define s_140d46370_32 s_1402bc1e0_32
#define s_140d46580_35 s_1402bc1e0_32
#define s_140d46d00_34 s_1402bc1e0_32
#define s_140d45e50_0 s_1402bcf00_0
#define s_140d45e50_2 s_1402bd3b0_1
#define s_140d46d00_35 s_1402bd670_32
#define s_140d46d00_36 s_1402bd670_32
#define s_140d46110_32 s_1402bf680_32
#define s_140d46370_33 s_140596330_39
#define s_140d46d00_0 s_140d047b0_0
#define s_140d46d00_32 s_140d047b0_32
#define s_140d45dd0_2 s_14023d520_32
#define s_140d45dd0_16 s_14003aff0_32
#define s_140d45dd0_32 s_14003aff0_32
#define s_140d46290_32 s_140014c20_0
#define s_140d46580_32 s_14014a8e0_46
#define s_140d46580_33 s_1401180c0_34
#define s_140d46580_34 s_1400715f0_33
#define s_140d46580_38 s_1402be610_40
#define s_140d466f0_32 s_14005bce0_43
#define s_140d46790_0 s_140007b80_0
#define s_140d46990_33 s_1402bd940_33
#define s_140d46d00_37 s_14032ad40_34

struct s_140d46230_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46230_32) == 108, "");
struct s_140d46430_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46430_0) == 16, "");
struct s_140d46580_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46580_37) == 40, "");
struct s_140d46990_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t f0x32_8;
            uint8_t f0x33_8;
            uint8_t _pad_0x34[4];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[31];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[32];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46990_1) == 104, "");
struct s_140d46c20_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46c20_0) == 200, "");
struct s_140d46c80_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46c80_0) == 200, "");
struct s_140d46c80_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[13];
    uint64_t f0x25_64;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46c80_32) == 72, "");
struct s_140d46d00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[104];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46d00_33) == 144, "");
#define s_140d46580_36 class_146636ac0
#define s_140d46110_0 class_14663cd20
#define s_140d45dd0_0 class_14663d2d0
#define s_140d45e50_3 class_14663d2d0
#define s_140d45e50_32 class_14663d2d0
#define s_140d45e50_33 class_14663d2d0
#define s_140d46370_0 class_14663d2d0
#define s_140d46580_1 class_14663d2d0
#define s_140d46990_32 class_14663d2d0

struct class_146635100;
struct class_146635500;
struct class_1466357b0;
struct class_146636050;
struct class_14663cd20;
struct class_14663d150;
struct s_14023d520_32;
struct s_1402bcf00_0;
struct s_1402bd3b0_1;
#define s_140d45e50_3 class_14663d2d0
struct class_14663d2d0;
#define s_140d46110_0 class_14663cd20
struct class_14663cd20;
struct s_14025e3c0_34;
struct s_140d46430_0;
struct s_14025e3c0_34;
struct s_140007b80_0;
struct s_140d46990_1;
struct s_140d46c20_0;
struct s_140d46c80_0;

extern uint64_t g_149e30298;

void sub_140d45dd0(struct class_146635100 *a1, struct s_140d45e50_2 *a2, struct s_140d45dd0_2 *a3, void *a4);
void sub_140d45e50(struct s_140d45e50_0 *a1, struct class_146635100 *a2, struct s_140d45e50_2 *a3, struct s_140d45e50_3 *a4);
void sub_140d46110(struct s_140d46110_0 *a1, uint32_t a2);
void sub_140d461d0(struct s_140d461d0_0 *a1, int32_t a2);
void sub_140d46280(struct s_140d46110_0 *a1);
uint64_t sub_140d46370(struct class_146636050 *a1);
void sub_140d46410(struct class_14663d150 *a1);
void sub_140d46430(struct s_140d46430_0 *a1, uint32_t a2);
void sub_140d46580(void *a1, struct class_146635100 *a2, uint64_t a3);
void sub_140d466f0(struct s_140d466f0_0 *a1, uint64_t a2, uint64_t a3);
void sub_140d46790(struct s_140d46790_0 *a1, uint64_t a2, uint64_t a3);
void *sub_140d46c20(struct s_140d46c20_0 *a1, uint32_t a2);
void *sub_140d46c80(struct s_140d46c80_0 *a1);

#ifdef __cplusplus
}
#endif
