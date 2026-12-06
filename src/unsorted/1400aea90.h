#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400aee10_34 s_1400016d0_33
#define s_1400affa0_1 s_1400016d0_33
#define s_1400aee10_0 s_1400aea90_0
#define s_1400aea90_32 s_140001550_32
#define s_1400aee10_33 s_1400aea90_33
#define s_1400aea90_34 s_140003a10_33
#define s_1400aea90_35 s_140003fc0_33
#define s_1400aee10_1 s_1400aec80_1
#define s_1400afd20_0 s_1400aec80_1
#define s_1400aee10_32 s_140001550_32
#define s_1400aee10_37 s_140082520_32
#define s_1400aee10_38 s_140001440_34
#define s_1400aee10_39 s_140003a10_33
#define s_1400afd30_33 s_14000b830_32
#define s_1400affa0_0 s_1400aff80_0
#define s_1400affa0_32 s_1400019e0_34
#define s_1400b0050_0 s_14007c4d0_32
#define s_1400b0050_33 s_140073030_34

struct s_1400aea90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aea90_0) == 45, "");
struct s_1400aea90_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[1];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[6];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[140];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[116];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aea90_33) == 344, "");
struct s_1400aec80_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aec80_0) == 104, "");
struct s_1400aec80_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64;
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[4];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[8];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint8_t _pad_0x42[1];
            uint8_t f0x43_8;
            uint8_t _pad_0x44[2];
            uint8_t f0x46_8;
            uint8_t _pad_0x47[33];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[52];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[20];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[24];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[4];
            uint32_t f0x104_32;
            uint8_t _pad_0x108[8];
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
            union { uint32_t f0x128_32; float f0x128_f32; };
            union { uint32_t f0x12c_32; float f0x12c_f32; };
            uint32_t f0x130_32;
            uint8_t f0x134_8;
            uint8_t _pad_0x135[2];
            uint8_t f0x137_8;
            uint8_t f0x138_8;
            uint8_t f0x139_8;
            uint8_t f0x13a_8;
            uint8_t _pad_0x13b[21];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[4];
            uint64_t f0x160_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[220];
            uint64_t f0x104_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aec80_1) == 360, "");
struct s_1400aee10_35 {
    uint8_t _pad_0x0[443];
    uint8_t f0x1bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aee10_35) == 444, "");
struct s_1400aee10_36 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aee10_36) == 40, "");
struct s_1400afd30_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400afd30_0) == 53, "");
struct s_1400afd30_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[30];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400afd30_1) == 96, "");
struct s_1400afd30_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400afd30_32) == 40, "");
struct s_1400aff80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint16_t f0x34_16;
            uint8_t _pad_0x36[2];
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t _pad_0x3a[22];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[32];
            uint64_t f0x80_64;
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[4];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[55];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[3];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            uint16_t f0xe4_16;
            uint16_t f0xe6_16;
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[4];
            uint8_t f0xfc_8;
            uint8_t f0xfd_8;
            uint8_t _pad_0xfe[18];
            union { uint32_t f0x110_32; float f0x110_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad1_0x3a[22];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[48];
            uint16_t f0x90_16;
            uint8_t _pad1_0x92[74];
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[52];
            uint32_t f0x34_32;
            uint8_t _pad2_0x38[88];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aff80_0) == 276, "");
struct s_1400b0050_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0050_32) == 92, "");
struct s_1400b0050_34 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0050_34) == 176, "");

struct s_1400aea90_0;
struct s_1400aec80_0;
struct s_1400aec80_1;
struct s_1400aea90_0;
struct s_1400aec80_1;
struct s_1400aec80_1;
struct s_1400afd30_0;
struct s_1400afd30_1;
struct s_1400aff80_0;
struct s_1400aff80_0;
struct s_1400016d0_33;
struct s_14007c4d0_32;

extern const v256_t g_14615da40;
extern uint32_t g_148fe0f4c;
extern uint64_t g_14ab6c900;
extern uint64_t g_14abcc4b8;

void sub_1400aea90(struct s_1400aea90_0 *a1);
int32_t sub_1400aec80(struct s_1400aec80_0 *a1, struct s_1400aec80_1 *a2, void *a3);
void sub_1400aee10(struct s_1400aee10_0 *a1, struct s_1400aee10_1 *a2, uint64_t a3);
void sub_1400afd20(struct s_1400afd20_0 *a1, void *a2);
void sub_1400afd30(struct s_1400afd30_0 *a1, struct s_1400afd30_1 *a2, void *a3);
uint64_t sub_1400aff80(struct s_1400aff80_0 *a1);
struct s_1400affa0_0 *sub_1400affa0(struct s_1400affa0_0 *a1, struct s_1400affa0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6);
void *sub_1400b0050(struct s_1400b0050_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
