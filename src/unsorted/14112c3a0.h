#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14112c3d0_0 s_1400016d0_33
#define s_14112c410_0 s_1400016d0_33
#define s_14112c470_0 s_1400016d0_33
#define s_14112c790_0 s_1400016d0_33
#define s_14112c880_0 s_1400016d0_33
#define s_14112c3d0_32 s_14006bd80_33
#define s_14112c410_32 s_1400668b0_32
#define s_14112c470_32 s_1400668b0_32
#define s_14112c470_33 s_1400df830_33
#define s_14112c7f0_0 s_14112c540_32
#define s_14112c540_36 s_140d88730_38
#define s_14112c770_0 s_1403cf390_35
#define s_14112c880_1 s_140001550_33
#define s_14112c880_33 s_140057c80_38
#define s_14112c880_34 s_140cb4bf0_32
#define s_14112d0b0_34 s_140014c20_0

struct s_14112c540_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[8];
            uint64_t f0x4c_64;
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[6];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[16];
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c540_32) == 152, "");
struct s_14112c540_33 {
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
    uint16_t f0x508_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c540_33) == 1290, "");
struct s_14112c540_34 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c540_34) == 106, "");
struct s_14112c540_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c540_35) == 18, "");
struct s_14112c880_32 {
    uint8_t _pad_0x0[2640];
    uint64_t f0xa50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c880_32) == 2648, "");
struct s_14112c960_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2624];
    uint64_t f0xa50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c960_0) == 2648, "");
struct s_14112c9d0_0 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[4];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c9d0_0) == 296, "");
struct s_14112d0b0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[3];
    uint8_t f0x87_8;
    uint8_t _pad_0x88[1028];
    uint32_t f0x48c_32;
    uint32_t f0x490_32;
    uint8_t _pad_0x494[76];
    uint64_t f0x4e0_64;
    uint32_t f0x4e8_32;
    uint8_t _pad_0x4ec[4];
    uint32_t f0x4f0_32;
    uint8_t _pad_0x4f4[3];
    uint8_t f0x4f7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d0b0_0) == 1272, "");
struct s_14112d0b0_32 {
    uint8_t _pad_0x0[2648];
    uint64_t f0xa58_64;
    uint16_t f0xa60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d0b0_32) == 2658, "");
struct s_14112d0b0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d0b0_35) == 24, "");
struct s_14112d0b0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d0b0_36) == 24, "");
struct s_14112d0b0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d0b0_37) == 72, "");
struct s_14112d0b0_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d0b0_38) == 72, "");
struct s_14112d0b0_39 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d0b0_39) == 44, "");
#define s_14112d0b0_33 class_146472fb8

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1403cf390_35;
struct s_1400016d0_33;
struct s_14112c540_32;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_14112c960_0;
struct s_14112c9d0_0;
struct s_14112d0b0_0;

extern uint64_t g_148ef8c38;

void sub_14112c3a0(struct s_14112c3d0_0 *a1);
void sub_14112c3d0(struct s_14112c3d0_0 *a1);
void sub_14112c410(struct s_14112c410_0 *a1);
void sub_14112c470(struct s_14112c470_0 *a1);
void sub_14112c540(struct s_14112c880_0 *a1);
void sub_14112c770(struct s_14112c770_0 *a1, void *a2, void *a3);
void *sub_14112c790(struct s_14112c790_0 *a1);
int32_t sub_14112c7f0(struct s_14112c7f0_0 *a1);
void *sub_14112c830(void *a1, uint16_t a2, uint32_t a3);
void sub_14112c880(struct s_14112c880_0 *a1, struct s_14112c880_1 *a2);
void *sub_14112c960(struct s_14112c960_0 *a1, uint8_t a2);
void sub_14112c9d0(struct s_14112c9d0_0 *a1, uint64_t a2);
void sub_14112ca00(void *a1, void *a2, uint64_t a3);
void sub_14112d0b0(struct s_14112d0b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
