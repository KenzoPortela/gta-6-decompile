#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b1720_0 s_140188290_32
#define s_1408b17f0_0 s_140188290_32
#define s_1408b1ab0_0 s_140188290_32
#define s_1408b1940_0 s_1402249b0_0
#define s_1408b19b0_0 s_1402249b0_0
#define s_1408b19e0_0 s_1402249b0_0
#define s_1408b1e60_35 s_1402249b0_0
#define s_1408b1790_0 s_14003d080_35
#define s_1408b1790_32 s_14000b5b0_33
#define s_1408b1a20_32 s_14000b5b0_33
#define s_1408b1e60_0 s_1408b1ba0_0
#define s_1408b1ba0_35 s_14016e410_2
#define s_1408b1ba0_36 s_14000b5b0_33
#define s_1408b1e60_32 s_140001550_32
#define s_1408b1e60_33 s_140003a10_33
#define s_1408b1e60_34 s_140003a10_33
#define s_1408b25e0_0 s_1408b2540_0
#define s_1408b25e0_32 s_140540620_32
#define s_14546af90_0 s_1402249b0_0
#define s_14546afb0_0 s_1403222f0_0

struct s_1408b19e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b19e0_32) == 36, "");
struct s_1408b1ba0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[86];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint8_t _pad_0x92[6];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[94];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[80];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[44];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[36];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[24];
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[40];
    uint8_t f0x218_8;
    uint8_t f0x219_8;
    uint8_t _pad_0x21a[1];
    uint8_t f0x21b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b1ba0_0) == 540, "");
struct s_1408b1ba0_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[5];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b1ba0_32) == 75, "");
struct s_1408b1ba0_33 {
    uint8_t _pad_0x0[71];
    uint8_t f0x47_8;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b1ba0_33) == 84, "");
struct s_1408b1ba0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b1ba0_34) == 16, "");
struct s_1408b1e60_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[52];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[76];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[62];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[5];
    uint8_t f0x12f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b1e60_1) == 304, "");
struct s_1408b2540_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[112];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[60];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2540_0) == 216, "");

struct s_140188290_32;
struct s_14003d080_35;
struct s_140188290_32;
struct s_1402249b0_0;
struct s_1402249b0_0;
struct s_1402249b0_0;
struct s_140188290_32;
struct s_1408b1ba0_0;
struct s_1408b1ba0_0;
struct s_1408b1e60_1;
struct s_1408b2540_0;
struct s_1408b2540_0;
struct s_1402249b0_0;
struct s_1403222f0_0;

extern uint64_t g_147bc80e8;

__regs_t sub_1408b1720(struct s_1408b1720_0 *a1);
void sub_1408b1790(struct s_1408b1790_0 *a1);
void sub_1408b17f0(struct s_1408b17f0_0 *a1);
int32_t sub_1408b1940(struct s_1408b1940_0 *a1, int32_t a2);
void *sub_1408b19b0(struct s_1408b19b0_0 *a1, int32_t a2);
struct s_1408b19e0_0 *sub_1408b19e0(struct s_1408b19e0_0 *a1, int32_t a2);
int32_t sub_1408b1a20(struct s_14546af90_0 *a1);
int32_t sub_1408b1ab0(struct s_1408b1ab0_0 *a1);
int32_t sub_1408b1ba0(struct s_1408b1ba0_0 *a1);
int32_t sub_1408b1e60(struct s_1408b1e60_0 *a1, struct s_1408b1e60_1 *a2);
void sub_1408b2540(struct s_1408b2540_0 *a1);
int32_t sub_1408b25b0(struct s_14546afb0_0 *a1);
int32_t sub_1408b25e0(struct s_1408b25e0_0 *a1);

#ifdef __cplusplus
}
#endif
