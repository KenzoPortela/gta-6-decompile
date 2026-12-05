#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140779300_32 s_14002cd70_0
#define s_140779a10_34 s_140070be0_32
#define s_140779da0_53 s_140070be0_32
#define s_140779da0_49 s_140225b60_37
#define s_140779300_0 s_1402b2330_0
#define s_140779600_0 s_140779280_1
#define s_140779280_32 s_1401600c0_33
#define s_140779600_32 s_140779280_32
#define s_140779a10_33 s_1400019e0_34
#define s_140779da0_35 s_140026960_0
#define s_140779da0_36 s_1400720b0_37
#define s_140779da0_38 s_140168500_37
#define s_140779da0_39 s_1400856c0_33
#define s_140779da0_40 s_140075fa0_32
#define s_140779da0_41 s_1401bc110_34
#define s_140779da0_44 s_140779da0_43
#define s_140779da0_45 s_14006bd80_33
#define s_140779da0_46 s_14006bd80_33
#define s_140779da0_47 s_14006bd80_33
#define s_140779da0_48 s_14002cd70_41
#define s_140779da0_50 s_14003eee0_32
#define s_140779da0_51 s_1400b8f40_32
#define s_140779da0_52 s_140001550_33

struct s_140779280_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[144];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779280_1) == 212, "");
struct s_140779a10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779a10_0) == 56, "");
struct s_140779a10_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[128];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[440];
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    union { uint32_t f0x268_32; float f0x268_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779a10_32) == 620, "");
struct s_140779da0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779da0_0) == 48, "");
struct s_140779da0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[12];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[36];
            uint8_t f0x44_8;
            uint8_t _pad_0x45[91];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t _pad_0xa4[280];
            uint8_t f0x1bc_8;
            uint8_t _pad_0x1bd[99];
            uint64_t f0x220_64;
            uint8_t _pad_0x228[52];
            uint32_t f0x25c_32;
            uint32_t f0x260_32;
            uint32_t f0x264_32;
            uint8_t _pad_0x268[4];
            uint32_t f0x26c_32;
            uint32_t f0x270_32;
            uint32_t f0x274_32;
            union { uint32_t f0x278_32; float f0x278_f32; };
            uint8_t _pad_0x27c[38];
            uint8_t f0x2a2_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779da0_32) == 675, "");
struct s_140779da0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779da0_33) == 18, "");
struct s_140779da0_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[248];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779da0_34) == 260, "");
struct s_140779da0_37 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[127];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779da0_37) == 136, "");
struct s_140779da0_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[14];
            uint16_t f0xe_16;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[2];
            uint64_t f0x3e_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[63];
            uint8_t f0x3f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779da0_42) == 70, "");
struct s_140779da0_43 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779da0_43) == 48, "");
#define s_140779280_33 class_1462e6510
#define s_140779600_33 class_1462e6510

struct s_140779280_1;
struct s_1402b2330_0;
struct s_140779280_1;
struct s_140779a10_0;
struct s_140779da0_0;

extern uint64_t g_1492515f0;
extern uint64_t g_1492515f8;
extern uint64_t g_149251600;
extern v128_t g_149e44ed0;

void sub_140779280(uint64_t a1, struct s_140779280_1 *a2);
void sub_1407792d0(uint32_t a1);
void sub_140779300(struct s_140779300_0 *a1, void *a2, uint128_t a3);
void sub_140779600(struct s_140779600_0 *a1);
void sub_140779a10(struct s_140779a10_0 *a1);
void sub_140779da0(struct s_140779da0_0 *a1);

#ifdef __cplusplus
}
#endif
