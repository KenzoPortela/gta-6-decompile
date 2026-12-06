#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dfdd10_0 s_140557c80_0
#define s_140dfdf70_0 s_140996580_0
#define s_140dfe240_0 s_140a703f0_0
#define s_140dfe7b0_0 s_140be7d50_16
#define s_140dfd0b0_0 s_140be8120_0
#define s_140dfd0b0_32 s_140be8140_1
#define s_140dfdcb0_0 s_140be81e0_0
#define s_140dfc790_33 s_14001b020_1
#define s_140dfc790_34 s_140302d90_32
#define s_140dfc8c0_0 s_14004cb50_0
#define s_140dfc910_33 s_14004cba0_33
#define s_140dfc910_34 s_14001b020_1
#define s_140dfc960_32 s_140001550_32
#define s_140dfc960_34 s_1400ff250_0
#define s_140dfc960_35 s_140003a10_33
#define s_140dfcc20_33 s_140004850_16
#define s_140dfcc20_34 s_140001550_33
#define s_140dfcc70_32 s_140082b10_32
#define s_140dfcc70_33 s_1400ff240_0
#define s_140dfcc70_34 s_140082520_32
#define s_140dfcd10_0 s_140005a50_0
#define s_140dfcea0_32 s_140057970_32
#define s_140dfcef0_32 s_14080a080_32
#define s_140dfcf70_32 s_140073030_34
#define s_140dfcf70_34 s_140057970_32
#define s_140dfd350_32 s_140001550_32
#define s_140dfd350_33 s_140003a10_33
#define s_140dfd350_34 s_140003fc0_33
#define s_140dfd350_35 s_140003a10_33
#define s_140dfd930_32 s_140001550_32
#define s_140dfd930_33 s_140003a10_33
#define s_140dfda70_32 s_140001550_32
#define s_140dfda70_33 s_140003a10_33
#define s_140dfdc50_0 s_140038110_0
#define s_140dfdc90_0 s_1403c72a0_45
#define s_140dfdf70_32 s_140001550_32
#define s_140dfdf70_33 s_140003a10_33
#define s_140dfdf70_34 s_140003fc0_33
#define s_140dfdf70_35 s_140003a10_33
#define s_140dfdf70_36 s_140003a10_33
#define s_140dfe7b0_32 s_14000b5b0_33
#define s_140dfe7b0_33 s_14000b5b0_33
#define s_140dfe990_1 s_140005a50_0

struct s_140dfc910_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc910_0) == 16, "");
struct s_140dfc910_32 {
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc910_32) == 1008, "");
struct s_140dfc960_33 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[32];
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc960_33) == 350, "");
struct s_140dfcc20_32 {
    uint8_t _pad_0x0[43];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[304];
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfcc20_32) == 350, "");
struct s_140dfcd10_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfcd10_1) == 42, "");
struct s_140dfcea0_0 {
    uint8_t _pad_0x0[26720];
    uint32_t f0x6860_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfcea0_0) == 26724, "");
struct s_140dfcf70_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfcf70_33) == 76, "");
struct s_140dfd0b0_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfd0b0_3) == 72, "");
struct s_140dfd8c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfd8c0_0) == 6, "");
struct s_140dfd8e0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[64];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfd8e0_0) == 188, "");
struct s_140dfd930_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfd930_0) == 45, "");
struct s_140dfdc70_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfdc70_0) == 23, "");
struct s_140dfdcd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint64_t f0x4_64;
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[8];
            uint64_t f0x24_64;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint64_t f0x19_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfdcd0_0) == 56, "");
#define s_140dfc8c0_2 class_14651f600
#define s_140dfcc70_0 class_14651f600
#define s_140dfcdf0_0 class_14651f600
#define s_140dfcef0_0 class_14651f600
#define s_140dfcf70_0 class_14651f600
#define s_140dfe990_0 class_14651f600
#define s_140dfe9d0_0 class_14651f600
#define s_140dfea50_0 class_14651f600
#define s_140dfc790_32 class_146628a10

struct class_146209560;
struct class_14651f600;
struct class_14651fb98;
struct class_146530510;
struct s_14004cb50_0;
#define s_140dfc8c0_2 class_14651f600
struct class_14651f600;
struct s_140dfc910_0;
struct s_140005a50_0;
struct s_140dfcd10_1;
#define s_140dfcdf0_0 class_14651f600
struct class_14651f600;
struct s_140dfcea0_0;
#define s_140dfcf70_0 class_14651f600
struct class_14651f600;
struct s_140be8120_0;
struct s_140dfd0b0_3;
struct s_140dfd8c0_0;
struct s_140dfd8e0_0;
struct s_140dfd930_0;
struct s_140038110_0;
struct s_140dfdc70_0;
struct s_1403c72a0_45;
struct s_140be81e0_0;
struct s_140dfdcd0_0;
struct s_140557c80_0;
struct s_140996580_0;
struct s_140a703f0_0;
struct s_140be7d50_16;
#define s_140dfe990_0 class_14651f600
struct class_14651f600;
struct s_140005a50_0;
#define s_140dfe9d0_0 class_14651f600
struct class_14651f600;
#define s_140dfea50_0 class_14651f600
struct class_14651f600;

extern const uint8_t g_146209560[];
extern const uint8_t g_1462af100[];
extern const uint8_t g_1462b08f0[];
extern const uint8_t g_14651f600[];
extern const uint8_t g_14651fb98[];
extern const uint8_t g_146532660[];
extern const uint8_t g_146532668[];
extern uint8_t g_1477af0a0[];
extern uint64_t g_14ab76d70;

uint64_t sub_140dfc790(void *a1, uint64_t a2, uint32_t a3, struct class_14651f600 *a4);
uint64_t sub_140dfc8c0(struct s_140dfc8c0_0 *a1, uint64_t a2, struct s_140dfc8c0_2 *a3);
void sub_140dfc910(struct s_140dfc910_0 *a1, uint64_t a2);
void *sub_140dfcbf0(uint32_t a1, uint32_t a2);
int32_t sub_140dfcc20(uint64_t a1);
void sub_140dfcd10(struct s_140dfcd10_0 *a1, struct s_140dfcd10_1 *a2);
void *sub_140dfcd70(void *a1, uint16_t a2);
void sub_140dfcdf0(struct s_140dfcdf0_0 *a1, uint8_t a2);
void sub_140dfce50(struct s_140dfcea0_0 *a1, uint32_t a2);
void sub_140dfce80(void *a1, uint32_t a2);
void sub_140dfcea0(struct s_140dfcea0_0 *a1);
void sub_140dfcf70(struct s_140dfcf70_0 *a1, uint32_t a2);
void sub_140dfd0b0(struct s_140dfd0b0_0 *a1, uint32_t a2, uint64_t a3, struct s_140dfd0b0_3 *a4);
void *sub_140dfd880(void *a1);
void sub_140dfd8c0(struct s_140dfd8c0_0 *a1, uint64_t a2);
struct s_140dfd8e0_0 *sub_140dfd8e0(struct s_140dfd8e0_0 *a1);
struct s_140dfd930_0 *sub_140dfd930(struct s_140dfd930_0 *a1);
struct s_140dfdc50_0 *sub_140dfdc50(struct s_140dfdc50_0 *a1);
struct s_140dfdc70_0 *sub_140dfdc70(struct s_140dfdc70_0 *a1);
struct s_140dfdc90_0 *sub_140dfdc90(struct s_140dfdc90_0 *a1);
struct s_140dfdcb0_0 *sub_140dfdcb0(struct s_140dfdcb0_0 *a1);
struct s_140dfdcd0_0 *sub_140dfdcd0(struct s_140dfdcd0_0 *a1);
struct s_140dfdd10_0 *sub_140dfdd10(struct s_140dfdd10_0 *a1);
struct s_140dfdf70_0 *sub_140dfdf70(struct s_140dfdf70_0 *a1);
struct s_140dfe240_0 *sub_140dfe240(struct s_140dfe240_0 *a1);
uint64_t sub_140dfe7b0(struct s_140dfe7b0_0 *a1);
void sub_140dfe990(struct s_140dfe990_0 *a1, struct s_140dfe990_1 *a2);
void sub_140dfe9d0(struct s_140dfe9d0_0 *a1, uint8_t a2);
void sub_140dfea50(struct s_140dfea50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
