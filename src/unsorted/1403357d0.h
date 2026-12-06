#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403358c0_1 s_140001440_32
#define s_140335cf0_0 s_1403359a0_0
#define s_1403359a0_32 s_14003eee0_32
#define s_140335a70_0 s_1400095e0_32
#define s_140335b30_1 s_140335b30_0
#define s_140335c30_0 s_140335b30_0
#define s_140335de0_1 s_1402c7eb0_48
#define s_140335de0_34 s_140096f50_136
#define s_140335de0_35 s_1400f9670_36
#define s_140335de0_36 s_140001140_32
#define s_140335de0_37 s_1401506a0_32
#define s_140335de0_38 s_140050480_35
#define s_140335de0_39 s_14001a900_38
#define s_140335de0_40 s_140050480_35

struct s_1403357e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[640];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403357e0_0) == 664, "");
struct s_1403357e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint8_t f0x1c_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403357e0_32) == 32, "");
struct s_1403358c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[19];
            uint8_t f0x33_8;
            uint8_t f0x34_8;
            uint8_t f0x35_8;
            uint8_t f0x36_8;
            uint8_t f0x37_8;
            uint8_t f0x38_8;
            uint32_t f0x39_32;
            uint8_t f0x3d_8;
            uint8_t f0x3e_8;
            uint8_t f0x3f_8;
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t f0x42_8;
            uint8_t _pad_0x43[29];
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint8_t f0x1c_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403358c0_0) == 100, "");
struct s_1403358c0_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403358c0_32) == 8528, "");
struct s_1403358c0_33 {
    uint8_t _pad_0x0[220124];
    uint8_t f0x35bdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403358c0_33) == 220125, "");
struct s_1403359a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[120];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[464];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403359a0_0) == 664, "");
struct s_140335b30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[2];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[32];
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[57];
            uint8_t f0x39_8;
            uint8_t _pad1_0x3a[26];
            uint64_t f0x54_64;
            uint8_t _pad1_0x5c[16];
            uint64_t f0x6c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335b30_0) == 180, "");
struct s_140335cf0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335cf0_1) == 128, "");
struct s_140335de0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335de0_32) == 16, "");
struct s_140335de0_33 {
    uint8_t _pad_0x0[67];
    uint8_t f0x43_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335de0_33) == 68, "");

struct s_1403357e0_0;
struct s_1403358c0_0;
struct s_140001440_32;
struct s_1403359a0_0;
struct s_1400095e0_32;
struct s_140335b30_0;
struct s_140335b30_0;
struct s_140335b30_0;
struct s_1403359a0_0;
struct s_140335cf0_1;
struct s_1402c7eb0_48;

uint64_t sub_1403357d0(struct s_1403357e0_0 *a1, struct s_140335cf0_1 *a2);
uint64_t sub_1403357e0(struct s_1403357e0_0 *a1, struct s_140335cf0_1 *a2);
int32_t sub_140335880(void *a1, uint8_t a2);
int32_t sub_1403358c0(struct s_1403358c0_0 *a1, struct s_1403358c0_1 *a2);
uint64_t sub_1403359a0(struct s_1403359a0_0 *a1, uint32_t a2);
void sub_140335a70(struct s_140335a70_0 *a1, void *a2, uint8_t a3);
struct s_140335b30_0 *sub_140335b30(struct s_140335b30_0 *a1, struct s_140335b30_1 *a2);
struct s_140335c30_0 *sub_140335c30(struct s_140335c30_0 *a1, struct s_140335b30_1 *a2);
void sub_140335cf0(struct s_140335cf0_0 *a1, struct s_140335cf0_1 *a2, uint8_t a3, uint32_t a4);
void sub_140335de0(void *a1, struct s_140335de0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
