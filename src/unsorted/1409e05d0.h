#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e0750_0 s_1400d0610_32
#define s_1409e0bd0_1 s_1400d0610_32
#define s_1409e0bd0_34 s_14010e720_1
#define s_1409e0830_0 s_1407815e0_33
#define s_1409e05e0_2 s_1401134e0_2
#define s_1409e0620_2 s_1407815e0_38
#define s_1409e06d0_32 s_1400095a0_32
#define s_1409e0750_2 s_1400535c0_34
#define s_1409e0930_0 s_140050480_35
#define s_1409e0970_0 s_1407804f0_0
#define s_1409e0970_33 s_1400aee10_36
#define s_1409e0bd0_33 s_14000b810_32
#define s_1409e0bd0_35 s_140780650_35
#define s_1409e12f0_32 s_14031b360_32
#define s_1409e12f0_34 s_14002cd70_41
#define s_1409e12f0_35 s_140003340_34
#define s_1409e12f0_36 s_1400095a0_32
#define s_145443f70_0 s_140095710_0
#define s_145443f70_3 s_140055dd0_32

struct s_1409e0830_2 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0830_2) == 92, "");
struct s_1409e0970_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint16_t f0x34_16;
            uint16_t f0x36_16;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[2];
            uint32_t f0x36_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0970_2) == 60, "");
struct s_1409e0970_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0970_32) == 65, "");
struct s_1409e0bd0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1096];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint8_t _pad_0x470[29];
    uint8_t f0x48d_8;
    uint8_t _pad_0x48e[2];
    uint8_t f0x490_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0bd0_0) == 1169, "");
struct s_1409e12f0_2 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e12f0_2) == 168, "");
struct s_1409e12f0_33 {
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
    uint8_t _pad_0x488[60];
    uint32_t f0x4c4_32;
    uint8_t _pad_0x4c8[24];
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e12f0_33) == 1252, "");
#define s_1409e0bd0_32 class_14667b160

struct s_1401134e0_2;
struct s_1407815e0_38;
struct s_1400d0610_32;
struct s_1400535c0_34;
struct s_1407815e0_33;
struct s_1409e0830_2;
struct s_140050480_35;
struct s_1407804f0_0;
struct s_1409e0970_2;
struct s_1409e0bd0_0;
struct s_1400d0610_32;
struct s_1409e12f0_2;
struct s_140095710_0;
struct s_140055dd0_32;

int32_t sub_1409e05d0(struct s_145443f70_0 *a1, void *a2, struct s_1409e05e0_2 *a3, struct s_145443f70_3 *a4);
int32_t sub_1409e05e0(struct s_145443f70_0 *a1, void *a2, struct s_1409e05e0_2 *a3, struct s_145443f70_3 *a4);
int8_t sub_1409e05f0(void *a1, void *a2, struct s_1409e0620_2 *a3, void *a4, uint64_t a5);
int8_t sub_1409e0620(uint64_t a1, void *a2, struct s_1409e0620_2 *a3, void *a4, uint64_t a5);
void sub_1409e06b0(struct s_1409e0830_0 *a1, void *a2, struct s_1409e0830_2 *a3, uint64_t a4);
uint64_t sub_1409e06d0(void *a1, uint64_t a2);
int32_t sub_1409e0750(struct s_1409e0750_0 *a1, void *a2, struct s_1409e0750_2 *a3, void *a4);
void sub_1409e0830(struct s_1409e0830_0 *a1, void *a2, struct s_1409e0830_2 *a3, uint64_t a4);
uint64_t sub_1409e0930(struct s_1409e0930_0 *a1, uint64_t a2);
void sub_1409e0970(struct s_1409e0970_0 *a1, int32_t a2, struct s_1409e0970_2 *a3);
int32_t sub_1409e0bd0(struct s_1409e0bd0_0 *a1, struct s_1409e0bd0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_1409e1290(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
int8_t sub_1409e12c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
int8_t sub_1409e12f0(void *a1, void *a2, struct s_1409e12f0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
