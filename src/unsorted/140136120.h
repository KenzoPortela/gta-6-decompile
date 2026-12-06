#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140136980_32 s_1400e8c20_0
#define s_140136980_0 s_1400e9520_0
#define s_1401362f0_1 s_140136120_0
#define s_1401362f0_32 s_140136120_0
#define s_140136670_0 s_140136120_0
#define s_140136670_1 s_140136120_0
#define s_140136e90_0 s_140136120_0
#define s_140137030_1 s_140136120_0
#define s_140137240_0 s_140136120_0
#define s_140137240_1 s_140136120_0
#define s_140137240_2 s_140136120_0
#define s_1401362f0_33 s_1401362f0_16
#define s_140136970_0 s_14005d3e0_41
#define s_140136c10_0 s_140058f30_0
#define s_140136c10_1 s_140136c10_0
#define s_140136fc0_0 s_140136c10_0
#define s_140136d20_1 s_140136d20_0
#define s_140137030_32 s_140001550_32
#define s_140137030_33 s_140003a10_33
#define s_140137030_34 s_140003fc0_33
#define s_140137030_35 s_140003a10_33
#define s_140137310_32 s_140001550_32

struct s_140136120_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[8];
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[8];
            uint32_t f0x60_32;
            uint64_t f0x64_64;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t f0x92_8;
            uint8_t f0x93_8;
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint64_t f0x96_64;
            uint16_t f0x9e_16;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[112];
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140136120_0) == 224, "");
struct s_1401362f0_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401362f0_16) == 16, "");
struct s_140136d20_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140136d20_0) == 16, "");
struct s_140137030_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[64];
    uint32_t f0x60_32;
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint64_t f0x96_64;
    uint16_t f0x9e_16;
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137030_0) == 200, "");
struct s_140137310_0 {
    uint8_t _pad_0x0[92448];
    uint64_t f0x16920_64;
    uint64_t f0x16928_64;
    uint8_t _pad_0x16930[4];
    uint32_t f0x16934_32;
    uint16_t f0x16938_16;
    uint8_t _pad_0x1693a[6];
    uint64_t f0x16940_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137310_0) == 92488, "");
struct s_140137310_33 {
    uint8_t _pad_0x0[2160];
    uint8_t f0x870_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137310_33) == 2161, "");

struct s_140136120_0;
struct s_140136120_0;
struct s_140136120_0;
struct s_140136120_0;
struct s_14005d3e0_41;
struct s_1400e9520_0;
struct s_140058f30_0;
struct s_140058f30_0;
struct s_140136d20_0;
struct s_140136d20_0;
struct s_140136120_0;
struct s_140058f30_0;
struct s_140137030_0;
struct s_140136120_0;
struct s_140136120_0;
struct s_140136120_0;
struct s_140136120_0;
struct s_140137310_0;

void sub_140136120(struct s_140136120_0 *a1, void *a2, uint64_t a3);
void sub_1401362f0(uint64_t a1, struct s_1401362f0_1 *a2, void *a3);
struct s_140136670_0 *sub_140136670(struct s_140136670_0 *a1, struct s_140136670_1 *a2);
void sub_140136970(struct s_140136970_0 *a1);
void sub_140136980(struct s_140136980_0 *a1, uint32_t a2, uint16_t a3, uint32_t a4, uint16_t a5);
void sub_140136c10(struct s_140136c10_0 *a1, struct s_140136c10_1 *a2);
void sub_140136d20(struct s_140136d20_0 *a1, struct s_140136d20_1 *a2);
void sub_140136e90(struct s_140136e90_0 *a1);
void sub_140136fc0(struct s_140136fc0_0 *a1);
struct s_140137030_0 *sub_140137030(struct s_140137030_0 *a1, struct s_140137030_1 *a2);
void sub_140137240(struct s_140137240_0 *a1, struct s_140137240_1 *a2, struct s_140137240_2 *a3);
int32_t sub_140137310(struct s_140137310_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
