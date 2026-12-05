#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409c31d0_32 s_1400016d0_33
#define s_1409c3560_32 s_1400016d0_33
#define s_1409c48a0_32 s_1400016d0_33
#define s_1409c4aa0_0 s_1400016d0_33
#define s_1409c4ef0_32 s_1400016d0_33
#define s_1409c3360_0 s_14002fc40_0
#define s_1409c3560_33 s_14002fc40_0
#define s_1409c4890_0 s_14002fc40_0
#define s_1409c4940_0 s_14002fc40_0
#define s_1409c31d0_0 s_140030170_0
#define s_1409c3560_0 s_140030170_0
#define s_1409c4310_0 s_140030170_0
#define s_1409c43e0_0 s_140030170_0
#define s_1409c3560_34 s_140050480_34
#define s_1409c32a0_0 s_1400f5540_0
#define s_1409c4810_1 s_14014bcc0_33
#define s_1409c48a0_0 s_1402bbcf0_0
#define s_1409c56b0_1 s_140341340_1
#define s_1409c3560_36 s_14046d2f0_1
#define s_1409c3480_0 s_1409c3350_0
#define s_1409c3560_35 s_14047ed60_36
#define s_1409c4860_32 s_140052c00_37
#define s_1409c48a0_34 s_1406d21e0_34
#define s_1409c4940_1 s_140007b80_0
#define s_1409c4ef0_34 s_1400f8e20_33
#define s_1409c7720_0 s_14002fc40_0
#define s_140a00f00_0 s_14002fc40_0
#define s_144e2d5a0_1 s_1400016d0_33

struct s_1409c32b0_0 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c32b0_0) == 5704, "");
struct s_1409c3300_0 {
    uint8_t _pad_0x0[5704];
    uint64_t f0x1648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3300_0) == 5712, "");
struct s_1409c3350_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[19];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[107];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint8_t _pad_0xea[30];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t f0x11c_8;
    uint8_t _pad_0x11d[3];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3350_0) == 296, "");
struct s_1409c33f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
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
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[40];
            uint16_t f0x80_16;
            uint8_t _pad_0x82[2];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[8];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[8];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint16_t f0xb4_16;
            uint16_t f0xb6_16;
            uint32_t f0xb8_32;
            uint8_t f0xbc_8;
            uint8_t _pad_0xbd[3];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[39];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[71];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[55];
            uint8_t f0x168_8;
            uint8_t _pad_0x169[71];
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[63];
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            uint8_t f0x1f8_8;
            uint8_t f0x1f9_8;
            uint8_t f0x1fa_8;
            uint8_t _pad_0x1fb[2];
            uint8_t f0x1fd_8;
            uint8_t f0x1fe_8;
            uint8_t f0x1ff_8;
            uint8_t f0x200_8;
            uint8_t f0x201_8;
            uint8_t f0x202_8;
            uint8_t f0x203_8;
            uint8_t f0x204_8;
            uint8_t f0x205_8;
            uint8_t _pad_0x206[18];
            union { uint32_t f0x218_32; float f0x218_f32; };
            union { uint32_t f0x21c_32; float f0x21c_f32; };
            uint32_t f0x220_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[56];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[88];
            uint64_t f0xb0_64;
            uint8_t _pad1_0xb8[312];
            uint64_t f0x1f0_64;
            uint64_t f0x1f8_64;
            uint8_t _pad1_0x200[2];
            uint32_t f0x202_32;
            uint8_t _pad1_0x206[18];
            uint64_t f0x218_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c33f0_0) == 548, "");
struct s_1409c3400_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[11];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint32_t f0x52_32;
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3400_0) == 87, "");
struct s_1409c4330_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4330_0) == 88, "");
struct s_1409c4ef0_33 {
    uint8_t _pad_0x0[5264];
    uint64_t f0x1490_64;
    uint32_t f0x1498_32;
    uint32_t f0x149c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4ef0_33) == 5280, "");
#define s_1409c31d0_33 class_1463e5de0
#define s_1409c48a0_33 class_1463e5de0

struct s_140030170_0;
struct s_1400f5540_0;
struct s_1409c32b0_0;
struct s_1409c3300_0;
struct s_1409c3350_0;
struct s_14002fc40_0;
struct s_1409c33f0_0;
struct s_1409c3400_0;
struct s_1409c3350_0;
struct s_140030170_0;
struct s_140030170_0;
struct s_1409c4330_0;
struct s_140030170_0;
struct s_14014bcc0_33;
struct s_14002fc40_0;
struct s_1402bbcf0_0;
struct s_14002fc40_0;
struct s_140007b80_0;
struct s_1400016d0_33;
struct s_140341340_1;
struct s_14002fc40_0;
struct s_14002fc40_0;
struct s_1400016d0_33;

extern uint8_t g_1492dd208[];
extern uint8_t g_1492dd20c[];
extern uint64_t g_1492dd210;
extern uint8_t g_1492dd214[];
extern uint8_t g_149e41bf8[];
extern uint8_t g_149e41bfc[];
extern uint64_t g_149e41c00;
extern uint8_t g_149e41c04[];
extern uint8_t g_149e440a0[];
extern uint8_t g_149e440a4[];
extern uint64_t g_149e440a8;
extern uint8_t g_149e440ac[];
extern uint8_t g_149e44138[];
extern uint8_t g_149e4413c[];
extern uint64_t g_149e44140;
extern uint8_t g_149e44144[];
extern uint32_t g_14a94ff7c;
extern uint32_t g_14a94ff84;
extern uint32_t g_14a954e44;
extern uint32_t g_14a954e4c;
extern uint8_t g_14a954e60[];
extern uint8_t g_14a954e64[];
extern uint64_t g_14a954e68;
extern uint8_t g_14a954e6c[];
extern uint32_t g_14aaf3f9c;
extern uint32_t g_14aaf3fa4;

void sub_1409c31d0(struct s_1409c31d0_0 *a1);
void sub_1409c32a0(struct s_1409c32a0_0 *a1);
void sub_1409c32b0(struct s_1409c32b0_0 *a1);
void sub_1409c3300(struct s_1409c3300_0 *a1);
void sub_1409c3350(struct s_1409c3350_0 *a1, void *a2);
uint64_t sub_1409c3360(struct s_1409c3360_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_1409c33f0(struct s_1409c33f0_0 *a1);
struct s_1409c3400_0 *sub_1409c3400(struct s_1409c3400_0 *a1);
struct s_1409c3480_0 *sub_1409c3480(struct s_1409c3480_0 *a1);
int32_t sub_1409c3560(struct s_1409c3560_0 *a1, uint32_t a2);
void sub_1409c4310(struct s_1409c4310_0 *a1);
int32_t sub_1409c4330(struct s_1409c4330_0 *a1);
int32_t sub_1409c43e0(struct s_1409c43e0_0 *a1);
int8_t sub_1409c4400(int32_t a1);
int32_t sub_1409c4810(uint32_t a1, struct s_1409c4810_1 *a2);
int8_t sub_1409c4860(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_1409c4890(struct s_1409c4890_0 *a1, uint32_t a2);
void sub_1409c48a0(struct s_1409c48a0_0 *a1);
int8_t sub_1409c4940(struct s_1409c4940_0 *a1, struct s_1409c4940_1 *a2);
void sub_1409c49d0(struct s_1409c7720_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1409c4a90(struct s_140a00f00_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_1409c4aa0(struct s_1409c4aa0_0 *a1, int32_t a2);
int32_t sub_1409c4ef0(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5);
int32_t sub_1409c56b0(struct s_144e2d5a0_1 *a1, struct s_1409c56b0_1 *a2);

#ifdef __cplusplus
}
#endif
