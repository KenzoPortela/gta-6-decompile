#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14002eb40_33 s_140007c20_0
#define s_14002eb40_49 s_140007c20_0
#define s_14002eb40_50 s_140007c20_0
#define s_14002eb40_0 s_14002cd70_0
#define s_14002eb40_37 s_14002cd70_0
#define s_14002eb40_46 s_14002cd70_0
#define s_14002eb40_48 s_14002cd70_0
#define s_14002eb40_32 s_140001550_32
#define s_14002eb40_38 s_140003a10_33
#define s_14002eb40_39 s_140003fc0_33
#define s_14002eb40_43 s_1400095a0_32

struct s_14002eb40_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002eb40_34) == 432, "");
struct s_14002eb40_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[2];
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            uint64_t f0x20_64;
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[12];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint16_t f0x9a_16;
            uint8_t f0x9c_8;
            uint8_t f0x9d_8;
            uint8_t f0x9e_8;
            uint8_t f0x9f_8;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[22];
            uint8_t f0xce_8;
            uint8_t f0xcf_8;
            uint8_t _pad_0xd0[40];
            uint64_t f0xf8_64;
            uint8_t f0x100_8;
            uint8_t f0x101_8;
            uint8_t f0x102_8;
            uint8_t f0x103_8;
            uint8_t _pad_0x104[4];
            uint64_t f0x108_64;
            uint8_t f0x110_8;
            uint8_t _pad_0x111[49];
            uint8_t f0x142_8;
            uint8_t _pad_0x143[289];
            uint32_t f0x264_32;
            uint8_t _pad_0x268[744];
            uint32_t f0x550_32;
            uint8_t _pad_0x554[156];
            uint32_t f0x5f0_32;
            uint8_t _pad_0x5f4[132540];
            uint64_t f0x20bb0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[28];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[89];
            uint8_t f0x91_8;
            uint8_t _pad1_0x92[6];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint8_t _pad1_0xa0[20];
            uint16_t f0xb4_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[157];
            uint16_t f0x9d_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002eb40_35) == 134072, "");
struct s_14002eb40_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002eb40_36) == 48, "");
struct s_14002eb40_40 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002eb40_40) == 20, "");
struct s_14002eb40_41 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002eb40_41) == 152, "");
struct s_14002eb40_42 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002eb40_42) == 184, "");
struct s_14002eb40_44 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002eb40_44) == 168, "");
struct s_14002eb40_45 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002eb40_45) == 136, "");
struct s_14002eb40_47 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[23];
            uint8_t f0x53_8;
            uint8_t _pad_0x54[12];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[16];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            uint8_t _pad_0xc4[4];
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            uint16_t f0xcc_16;
            uint8_t f0xce_8;
            uint8_t f0xcf_8;
            uint8_t _pad_0xd0[4632];
            uint16_t f0x12e8_16;
            uint16_t f0x12ea_16;
            uint8_t _pad_0x12ec[132];
            uint16_t f0x1370_16;
            uint8_t _pad_0x1372[24];
            uint8_t f0x138a_8;
            uint8_t _pad_0x138b[21];
            uint16_t f0x13a0_16;
            uint16_t f0x13a2_16;
            uint16_t f0x13a4_16;
            uint8_t _pad_0x13a6[146];
            uint64_t f0x1438_64;
            uint8_t f0x1440_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[4];
            uint16_t f0x8_16;
            uint8_t _pad1_0xa[22];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[140];
            uint16_t f0xb4_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002eb40_47) == 5185, "");

struct s_14002cd70_0;

extern uint32_t g_146d82780;
extern uint64_t g_14abbf348;

void sub_14002eb40(struct s_14002eb40_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
