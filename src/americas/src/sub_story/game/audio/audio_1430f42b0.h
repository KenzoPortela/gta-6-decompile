#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430f6d80_33 s_1400016d0_33
#define s_1430f6ed0_0 s_1400016d0_33
#define s_1430f8670_39 s_14002cd70_36
#define s_1430f43a0_0 s_140062b50_0
#define s_1430f48a0_0 s_140062b50_0
#define s_1430f4bf0_0 s_140062b50_0
#define s_1430f4480_0 s_14014d090_0
#define s_1430f42b0_0 s_140470d50_0
#define s_1430f4410_0 s_140470d50_0
#define s_1430f60a0_0 s_1404a0c20_0
#define s_1430f60a0_1 s_1404a0c20_0
#define s_1430f60a0_2 s_1404a0c20_0
#define s_1430f6200_0 s_1404a0c20_0
#define s_1430f6200_1 s_1404a0c20_0
#define s_1430f52d0_32 s_14094f5e0_1
#define s_1430f55f0_2 s_140950480_1
#define s_1430f4730_0 s_140de6b10_33
#define s_1430f42f0_0 s_1400ffb50_32
#define s_1430f45b0_0 s_140073030_34
#define s_1430f4690_0 s_140581910_39
#define s_1430f4690_32 s_1400065c0_32
#define s_1430f4730_1 s_1400044d0_16
#define s_1430f4730_32 s_14006dc20_33
#define s_1430f4bf0_32 s_140001550_32
#define s_1430f4bf0_33 s_140283410_32
#define s_1430f4bf0_34 s_140283410_32
#define s_1430f4bf0_35 s_140571cf0_35
#define s_1430f4bf0_36 s_140001550_33
#define s_1430f52d0_33 s_140050480_35
#define s_1430f52d0_34 s_140005030_32
#define s_1430f52d0_35 s_140036ff0_33
#define s_1430f52d0_36 s_140073030_34
#define s_1430f57b0_16 s_14107d2e0_37
#define s_1430f6d80_32 s_140283410_32
#define s_1430f6d80_34 s_14025f410_34
#define s_1430f6ed0_33 s_14000e2a0_37
#define s_1430f7010_32 s_1400682f0_33
#define s_1430f70c0_0 s_140040120_33
#define s_1430f7100_0 s_140040120_33
#define s_1430f73f0_32 s_140571cf0_34
#define s_1430f73f0_33 s_140571cf0_34
#define s_1430f7720_32 s_1400095e0_32
#define s_1430f7720_33 s_140061300_0
#define s_1430f8670_32 s_140001440_32
#define s_1430f8670_34 s_140080cb0_32
#define s_1430f8670_35 s_1401947f0_32
#define s_1430f8670_37 s_140007340_32
#define s_1430f96a0_0 s_1400056a0_0
#define s_1430f98c0_0 s_1430f96a0_0
#define s_1430f96a0_1 s_1400155c0_1
#define s_1430f9ab0_32 s_140090b80_32
#define s_1430f9ab0_33 s_140090b80_32
#define s_1430f9ab0_34 s_140090b80_32
#define s_1430f9ab0_35 s_140090b80_32
#define s_1430f9ab0_36 s_140090b80_32
#define s_1430f9ab0_37 s_140090b80_32
#define s_1430f9ab0_38 s_140090b80_32
#define s_1430f9ab0_39 s_140090b80_32
#define s_1430f9ab0_40 s_140090b80_32
#define s_1430f9ab0_41 s_140090b80_32
#define s_1430f9ab0_42 s_140090b80_32
#define s_1430f9ab0_43 s_140090b80_32
#define s_1430f9ab0_44 s_141963060_16
#define s_1430f9ab0_45 s_140040120_33
#define s_1430f9ab0_46 s_1400ffb50_32
#define s_1412c4880_1 s_1400016d0_33
#define s_144eb41a0_0 s_1400016d0_33

struct s_1430f4690_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f4690_1) == 104, "");
struct s_1430f52d0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f52d0_0) == 9, "");
struct s_1430f55f0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4100];
    uint32_t f0x100c_32;
    uint64_t f0x1010_64;
    uint8_t _pad_0x1018[2400];
    uint32_t f0x1978_32;
    uint8_t f0x197c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f55f0_32) == 6525, "");
struct s_1430f57c0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f57c0_3) == 64, "");
struct s_1430f6570_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f6570_3) == 64, "");
struct s_1430f6d80_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[265];
    uint8_t f0x113_8;
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f6d80_0) == 277, "");
struct s_1430f7720_34 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[24];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f7720_34) == 216, "");
struct s_1430f8670_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f8670_33) == 2208, "");
struct s_1430f8670_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f8670_36) == 16, "");
struct s_1430f8670_38 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint16_t f0x64_16;
    uint16_t f0x66_16;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f8670_38) == 117, "");
struct s_1430f9230_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f9230_0) == 56, "");
#define s_1430f6d80_35 class_1463e5de0
#define s_1430f6ed0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_140470d50_0;
struct s_1400ffb50_32;
struct s_140062b50_0;
struct s_140470d50_0;
struct s_14014d090_0;
struct s_140073030_34;
struct s_140581910_39;
struct s_1430f4690_1;
struct s_140de6b10_33;
struct s_1400044d0_16;
struct s_140062b50_0;
struct s_140062b50_0;
struct s_1430f52d0_0;
struct s_140950480_1;
struct s_14107d2e0_37;
struct s_1430f57c0_3;
struct s_1404a0c20_0;
struct s_1404a0c20_0;
struct s_1404a0c20_0;
struct s_1404a0c20_0;
struct s_1404a0c20_0;
struct s_1430f6570_3;
struct s_1430f6d80_0;
struct s_1400016d0_33;
struct s_140040120_33;
struct s_140040120_33;
struct s_1430f9230_0;
struct s_1400056a0_0;
struct s_1400155c0_1;
struct s_1400056a0_0;
struct s_1400016d0_33;

extern const uint8_t g_14616b868[];
extern uint8_t g_147f0ad38;
extern uint8_t g_147f0ad39;
extern uint8_t g_147f0ad3a;
extern uint8_t g_147f0ad3b;
extern uint8_t g_147f0ad40[];
extern uint32_t g_147f0ad44;
extern uint8_t g_147f0ad48[];
extern uint32_t g_147f0ae10;
extern uint32_t g_147f0b674;
extern uint8_t g_147f0bfc5;
extern uint8_t g_147f0bfc6;
extern uint8_t g_147f0bfc7;
extern uint8_t g_147f0bfcc;
extern uint8_t g_147f0bfd0[];
extern uint8_t g_147f0bfd2;
extern uint8_t g_147f0bfdc;
extern uint32_t g_147f0d2c0;
extern v128_t g_147f0d2e0;
extern uint8_t g_147f0d300;
extern uint16_t g_147f0d308;
extern uint64_t g_147f0d328;
extern uint32_t g_147f0d330;
extern uint32_t g_147f4ac7c;
extern uint8_t g_147f4ac85[];
extern uint8_t g_147f4ac8d[];
extern uint32_t g_148ef7c20;
extern uint64_t g_148ef7c28;
extern uint32_t g_14a951c94;
extern uint8_t g_14a951ca0[];
extern uint8_t g_14a951ca2;
extern uint8_t g_14a951ca4[];
extern uint32_t g_14a951ca8;
extern uint64_t g_14a951d18;
extern uint8_t g_14a951d20[];
extern uint32_t g_14a951d28;
extern uint32_t g_14a951d2c;
extern uint64_t g_14a951d30;
extern uint32_t g_14a951d74;
extern uint32_t g_14a951d94;
extern uint8_t g_14a951da0[];
extern uint8_t g_14a951de0[];
extern uint8_t g_14a951de8[];
extern uint8_t g_14a951e00[];
extern uint8_t g_14a951e04[];
extern uint8_t g_14a951e06[];
extern uint8_t g_14a951e08[];
extern uint8_t g_14a951e10[];
extern uint8_t g_14a951e14[];
extern uint8_t g_14a952343;
extern v128_t g_14a952350;

void sub_1430f42b0(struct s_1430f42b0_0 *a1);
void sub_1430f42f0(struct s_1430f42f0_0 *a1);
void sub_1430f4330(void *a1);
void sub_1430f43a0(struct s_1430f43a0_0 *a1, float a2);
void sub_1430f4410(struct s_1430f4410_0 *a1);
int8_t sub_1430f4480(struct s_1430f4480_0 *a1, struct s_144eb41a0_0 *a2, int32_t a3);
void sub_1430f45b0(struct s_1430f45b0_0 *a1);
int8_t sub_1430f4690(struct s_1430f4690_0 *a1, struct s_1430f4690_1 *a2);
void *sub_1430f4730(struct s_1430f4730_0 *a1, struct s_1430f4730_1 *a2, uint64_t a3, uint8_t a4, uint32_t a5);
void sub_1430f48a0(struct s_1430f48a0_0 *a1, uint8_t a2, uint64_t a3, uint128_t a4, uint32_t a5);
int32_t sub_1430f4bf0(struct s_1430f4bf0_0 *a1);
int8_t sub_1430f52a0(uint16_t a1, uint32_t a2);
void sub_1430f52c0(void);
void sub_1430f52d0(struct s_1430f52d0_0 *a1);
void sub_1430f55f0(void *a1, void *a2, struct s_1430f55f0_2 *a3);
struct s_1430f57b0_16 *sub_1430f57b0(void *a1);
void sub_1430f57c0(void *a1, int64_t a2, uint64_t a3, struct s_1430f57c0_3 *a4);
void sub_1430f60a0(struct s_1430f60a0_0 *a1, struct s_1430f60a0_1 *a2, struct s_1430f60a0_2 *a3);
void sub_1430f6200(struct s_1430f6200_0 *a1, struct s_1430f6200_1 *a2);
void sub_1430f6570(void *a1, int64_t a2, uint64_t a3, struct s_1430f6570_3 *a4);
void sub_1430f6d80(struct s_1430f6d80_0 *a1);
uint64_t sub_1430f6ed0(struct s_1430f6ed0_0 *a1);
void sub_1430f6fc0(void *a1, uint16_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6);
int32_t sub_1430f7010(void *a1, uint16_t a2, void *a3);
int32_t sub_1430f7060(void *a1, uint16_t a2, uint64_t a3);
void sub_1430f70c0(struct s_1430f70c0_0 *a1, uint32_t a2);
uint64_t sub_1430f7100(struct s_1430f7100_0 *a1, struct s_1412c4880_1 *a2);
void sub_1430f71a0(void);
int8_t sub_1430f7270(void);
void sub_1430f73f0(uint32_t a1);
void sub_1430f7720(void);
void sub_1430f7ad0(uint32_t a1);
void sub_1430f7b10(void);
void sub_1430f7c30(void);
void sub_1430f7cb0(void);
int8_t sub_1430f8620(void);
void sub_1430f8670(void);
void sub_1430f9230(struct s_1430f9230_0 *a1);
void sub_1430f96a0(struct s_1430f96a0_0 *a1, struct s_1430f96a0_1 *a2, void *a3);
void sub_1430f98c0(struct s_1430f98c0_0 *a1, uint32_t a2);
void sub_1430f9a70(void);
void sub_1430f9ab0(void);

#ifdef __cplusplus
}
#endif
