#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446cf9f0_1 s_1400016d0_33
#define s_1446cf9f0_38 s_1400519f0_0
#define s_1446cf9f0_32 s_1400b2bd0_32
#define s_1446cf9f0_0 s_140647330_36
#define s_1446cf9f0_34 s_14012abe0_0
#define s_1446cf9f0_37 s_140001440_34
#define s_1446cf9f0_40 s_140001440_32
#define s_1446cf9f0_41 s_1403c9200_33
#define s_1446cf9f0_42 s_140082570_33
#define s_1446cf9f0_43 s_1403497a0_52
#define s_1446cf9f0_44 s_1401ff050_33

struct s_1446cf9f0_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446cf9f0_33) == 4304, "");
struct s_1446cf9f0_35 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446cf9f0_35) == 4280, "");
struct s_1446cf9f0_36 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2696];
    uint64_t f0xf70_64;
    uint8_t _pad_0xf78[1656];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[1];
    uint8_t f0x15f2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446cf9f0_36) == 5619, "");
struct s_1446cf9f0_39 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446cf9f0_39) == 2208, "");
struct s_1446cf9f0_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[35];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[684];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[6];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[3727];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446cf9f0_45) == 4556, "");

struct class_146669e00;
struct s_140647330_36;
struct s_1400016d0_33;

int8_t sub_1446cf9a0(struct class_146669e00 *a1, struct s_1446cf9f0_1 *a2);
uint64_t sub_1446cf9c0(uint128_t a1);
int32_t sub_1446cf9f0(struct s_1446cf9f0_0 *a1, struct s_1446cf9f0_1 *a2);

#ifdef __cplusplus
}
#endif
