#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a82600_33 s_1400016d0_33
#define s_141a82600_42 s_1400016d0_33
#define s_141a830d0_33 s_1400016d0_33
#define s_141a83a60_1 s_1400016d0_33
#define s_141a83ea0_0 s_1400016d0_33
#define s_141a84050_1 s_1400016d0_33
#define s_141a82600_47 s_140280e60_34
#define s_141a82600_46 s_1403e5eb0_0
#define s_141a84050_32 s_1405c23b0_0
#define s_141a82600_0 s_141968c60_0
#define s_141a824f0_32 s_140001440_32
#define s_141a82600_32 s_140001550_32
#define s_141a82600_34 s_140003a10_33
#define s_141a82600_35 s_140315c00_34
#define s_141a82600_36 s_140003c30_33
#define s_141a82600_38 s_140212470_32
#define s_141a82600_39 s_14001cf20_0
#define s_141a82600_40 s_14002b5a0_0
#define s_141a82600_41 s_140003c30_33
#define s_141a82600_43 s_140921490_38
#define s_141a82600_44 s_140003a10_33
#define s_141a82600_45 s_140001440_32
#define s_141a82600_48 s_1402e1410_0
#define s_141a82600_50 s_141a82600_49
#define s_141a83870_0 s_141a830d0_0
#define s_141a838c0_0 s_141a830d0_0
#define s_141a830d0_32 s_140001550_32
#define s_141a830d0_34 s_140001440_32
#define s_141a83870_32 s_141a830d0_34
#define s_141a838c0_32 s_141a830d0_34
#define s_141a830d0_35 s_140003a10_33
#define s_141a830d0_36 s_1400f9670_36
#define s_141a830d0_38 s_140088aa0_34
#define s_141a830d0_39 s_140003a10_33
#define s_141a83870_34 s_140026960_0
#define s_141a838c0_33 s_14006a130_0
#define s_141a838c0_34 s_1400b28f0_35
#define s_141a83970_32 s_14050ee90_32
#define s_141a83970_35 s_14170dab0_35
#define s_141a83a60_32 s_140001550_32
#define s_141a83a60_33 s_140003a10_33
#define s_141a83a60_34 s_140003a10_33
#define s_141a83a60_35 s_140006c10_32
#define s_141a83ea0_1 s_140081150_36
#define s_141a83ea0_32 s_140001550_32
#define s_141a83ea0_34 s_14016a500_39
#define s_141a83ea0_36 s_140026960_0
#define s_141a83ea0_37 s_140003a10_33
#define s_141a83ea0_38 s_140613f30_0
#define s_141a83ea0_39 s_140003a10_33
#define s_141a84740_0 s_1400044d0_16
#define s_1411e4d90_1 s_140007b80_0
#define s_144ecf9b0_16 s_140f1af60_33

struct s_141a82600_37 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1220];
    uint64_t f0x598_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a82600_37) == 1440, "");
struct s_141a82600_49 {
    uint8_t _pad_0x0[960];
    uint64_t f0x3c0_64;
    uint16_t f0x3c8_16;
    uint16_t f0x3ca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a82600_49) == 972, "");
struct s_141a830d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[272];
            uint32_t f0x130_32;
            uint64_t f0x134_64;
            uint64_t f0x13c_64;
            uint8_t _pad_0x144[4];
            uint32_t f0x148_32;
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            uint8_t _pad_0x150[6];
            uint8_t f0x156_8;
            uint8_t _pad_0x157[9];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[23];
            uint64_t f0x178_64;
            uint64_t f0x180_64;
            uint16_t f0x188_16;
            uint8_t _pad_0x18a[6];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[24];
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[15];
            uint16_t f0x1c0_16;
            uint8_t _pad_0x1c2[118];
            uint8_t f0x238_8;
            uint8_t _pad_0x239[7];
            uint64_t f0x240_64;
            uint8_t _pad_0x248[164];
            uint32_t f0x2ec_32;
            uint8_t f0x2f0_8;
            uint16_t f0x2f1_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint32_t f0x160_32;
            uint8_t _pad1_0x164[76];
            uint64_t f0x1b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a830d0_0) == 755, "");
struct s_141a830d0_37 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a830d0_37) == 2352, "");
struct s_141a83870_33 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a83870_33) == 1648, "");
struct s_141a83970_33 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a83970_33) == 1640, "");
struct s_141a83970_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a83970_34) == 40, "");
struct s_141a83a60_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[18];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[9];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a83a60_2) == 152, "");
struct s_141a83ea0_35 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[16];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a83ea0_35) == 1648, "");
struct s_141a84050_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a84050_2) == 120, "");
#define s_141a83a60_3 class_1461bf888
#define s_141a84050_3 class_1461bf888
#define s_141a83ea0_33 class_1463e5de0

struct class_1461bf888;
struct class_1466dc680;
struct class_1466e0190;
struct s_140007b80_0;
struct s_1400016d0_33;
struct s_141a83a60_2;
#define s_141a83a60_3 class_1461bf888
struct class_1461bf888;
struct s_1400016d0_33;
struct s_140081150_36;
struct s_1400016d0_33;
struct s_141a84050_2;
#define s_141a84050_3 class_1461bf888
struct class_1461bf888;
struct s_1400044d0_16;
struct s_140f1af60_33;

extern uint32_t g_14a950bac;
extern uint32_t g_14a950bc8;
extern uint32_t g_14a950bcc;
extern uint8_t g_14a950bd0;
extern uint32_t g_14a950bf4;
extern uint64_t g_14ab77244;

void sub_141a825f0(uint32_t a1);
void sub_141a82600(struct class_1466dc680 *a1);
struct s_144ecf9b0_16 *sub_141a830d0(struct class_1466dc680 *a1);
uint64_t sub_141a83870(struct class_1466dc680 *a1);
int32_t sub_141a838c0(struct class_1466dc680 *a1);
void sub_141a83970(uint32_t a1, struct class_1461bf888 *a2);
void sub_141a83a60(struct class_1461bf888 *a1, struct s_141a83a60_1 *a2, struct s_141a83a60_2 *a3, struct s_141a83a60_3 *a4);
int32_t sub_141a83ea0(struct s_141a83ea0_0 *a1, struct s_141a83ea0_1 *a2);
void sub_141a84050(struct class_1461bf888 *a1, struct s_141a84050_1 *a2, struct s_141a84050_2 *a3, struct s_141a84050_3 *a4);
uint64_t sub_141a84740(struct s_141a84740_0 *a1);

#ifdef __cplusplus
}
#endif
