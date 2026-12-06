#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408068b0_3 s_1408065c0_2
#define s_140806ac0_1 s_1408065c0_2
#define s_140806c20_1 s_1408065c0_2
#define s_140806e10_0 s_1408065c0_2
#define s_140807350_1 s_1408065c0_2
#define s_1408065c0_34 s_1401a1f00_32
#define s_1408065c0_37 s_140341d40_32
#define s_1408065c0_39 s_1408065c0_38
#define s_1408065c0_40 s_1401a1f00_32
#define s_140806ac0_0 s_1408068b0_0
#define s_140806c20_0 s_1408068b0_0
#define s_140806dd0_0 s_1408068b0_0
#define s_140807070_0 s_1408068b0_0
#define s_140807290_0 s_1408068b0_0
#define s_140807300_0 s_1408068b0_0
#define s_140807350_0 s_1408068b0_0
#define s_1408068b0_32 s_1401a1ca0_37
#define s_140806c20_32 s_140806ac0_32
#define s_140806dd0_32 s_140806ac0_32
#define s_140807350_32 s_140806ac0_32
#define s_140806e10_32 s_140341d40_32
#define s_140806e10_33 s_140676570_33
#define s_140806f50_0 s_1405cb100_0
#define s_140807070_32 s_140341d40_32
#define s_140807300_32 s_140341d40_32
#define s_140807300_33 s_14005d3e0_34
#define s_140807350_33 s_140341d40_32
#define s_140807350_34 s_1401a1ca0_37

struct s_1408065c0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[59];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[16];
            uint8_t f0x9c_8;
            uint8_t _pad_0x9d[59];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[16];
            uint8_t f0xec_8;
            uint8_t _pad_0xed[59];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[16];
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[59];
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[16];
            uint8_t f0x18c_8;
            uint8_t _pad_0x18d[79];
            uint8_t f0x1dc_8;
            uint8_t _pad_0x1dd[59];
            uint32_t f0x218_32;
            uint8_t _pad_0x21c[16];
            uint8_t f0x22c_8;
            uint8_t _pad_0x22d[59];
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[16];
            uint8_t f0x27c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408065c0_2) == 637, "");
struct s_1408065c0_32 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408065c0_32) == 576, "");
struct s_1408065c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[848];
    uint8_t f0x358_8;
    uint8_t _pad_0x359[331];
    uint8_t f0x4a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408065c0_33) == 1189, "");
struct s_1408065c0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[392];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[780];
    uint8_t f0x4a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408065c0_36) == 1189, "");
struct s_1408065c0_38 {
    uint8_t _pad_0x0[672];
    uint8_t f0x2a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408065c0_38) == 673, "");
struct s_1408068b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[40];
            uint64_t f0x50_64;
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint32_t f0x94_32;
            uint8_t f0x98_8;
            uint8_t f0x99_8;
            uint8_t f0x9a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408068b0_0) == 155, "");
struct s_140806ac0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[40];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[7];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[3];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806ac0_32) == 144, "");
struct s_1408072b0_0 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[2648];
    uint32_t f0xa70_32;
    union { uint32_t f0xa74_32; float f0xa74_f32; };
    uint8_t _pad_0xa78[4520];
    union { uint32_t f0x1c20_32; float f0x1c20_f32; };
    union { uint32_t f0x1c24_32; float f0x1c24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408072b0_0) == 7208, "");
#define s_1408065c0_35 class_1465add40

struct s_1408065c0_2;
struct s_1408068b0_0;
struct s_1408065c0_2;
struct s_1408068b0_0;
struct s_1408065c0_2;
struct s_1408068b0_0;
struct s_1408065c0_2;
struct s_1408068b0_0;
struct s_1408065c0_2;
struct s_1405cb100_0;
struct s_1408068b0_0;
struct s_1408068b0_0;
struct s_1408072b0_0;
struct s_1408068b0_0;
struct s_1408068b0_0;
struct s_1408065c0_2;

extern const uint8_t g_146770328[];

void sub_1408065c0(struct s_1408068b0_0 *a1, uint32_t a2, struct s_1408065c0_2 *a3);
void sub_1408068b0(struct s_1408068b0_0 *a1, void *a2, uint32_t a3, struct s_1408068b0_3 *a4);
void sub_140806ac0(struct s_140806ac0_0 *a1, struct s_140806ac0_1 *a2);
void sub_140806c20(struct s_140806c20_0 *a1, struct s_140806c20_1 *a2);
void sub_140806dd0(struct s_140806dd0_0 *a1);
void sub_140806e10(struct s_140806e10_0 *a1);
void *sub_140806f50(struct s_140806f50_0 *a1);
__regs_t sub_140807070(struct s_140807070_0 *a1);
void sub_140807290(struct s_140807290_0 *a1);
void sub_1408072b0(struct s_1408072b0_0 *a1, void *a2, void *a3);
int8_t sub_140807300(struct s_140807300_0 *a1);
uint64_t sub_140807350(struct s_140807350_0 *a1, struct s_140807350_1 *a2);

#ifdef __cplusplus
}
#endif
