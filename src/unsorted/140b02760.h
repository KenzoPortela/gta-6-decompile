#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b02760_0 s_14006aff0_33
#define s_140b027b0_0 s_140003340_34
#define s_140b02b60_0 s_1401a26c0_32
#define s_140b02b60_3 s_140001440_32
#define s_140b02bb0_3 s_140b02b60_3

struct s_140b027d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[76];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b027d0_0) == 108, "");
struct s_140b02820_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint64_t f0x2_64;
            uint8_t _pad_0xa[6];
            uint8_t f0x10_8;
            uint32_t f0x11_32;
            uint8_t f0x15_8;
            uint32_t f0x16_32;
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[14];
            uint64_t f0x29_64;
            uint8_t f0x31_8;
            uint8_t _pad_0x32[31];
            uint8_t f0x51_8;
            uint64_t f0x52_64;
            uint16_t f0x5a_16;
            uint64_t f0x5c_64;
            uint16_t f0x64_16;
            uint8_t f0x66_8;
            uint64_t f0x67_64;
            uint16_t f0x6f_16;
            uint32_t f0x71_32;
            uint8_t _pad_0x75[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[100];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02820_0) == 120, "");
struct s_140b028a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[272];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b028a0_0) == 380, "");
struct s_140b02990_0 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[16];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02990_0) == 644, "");
struct s_140b02bb0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02bb0_32) == 1096, "");
struct s_140b02bb0_33 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02bb0_33) == 688, "");
struct s_140b02c20_0 {
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint8_t _pad_0x264[12];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02c20_0) == 636, "");

struct s_14006aff0_33;
struct s_140003340_34;
struct s_140b027d0_0;
struct s_140b02820_0;
struct s_140b028a0_0;
struct s_140b02990_0;
struct s_1401a26c0_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_140b02c20_0;

extern const v256_t g_146167420;
extern const v256_t g_146167440;
extern const v256_t g_146167460;
extern const v256_t g_146167480;
extern const v256_t g_1461674a0;
extern const v256_t g_1461674c0;
extern const v256_t g_1461674e0;
extern const v256_t g_146167500;

struct s_140b02760_0 *sub_140b02760(struct s_140b02760_0 *a1);
struct s_140b027b0_0 *sub_140b027b0(struct s_140b027b0_0 *a1);
struct s_140b027d0_0 *sub_140b027d0(struct s_140b027d0_0 *a1);
struct s_140b02820_0 *sub_140b02820(struct s_140b02820_0 *a1);
struct s_140b028a0_0 *sub_140b028a0(struct s_140b028a0_0 *a1);
void sub_140b02990(struct s_140b02990_0 *a1);
int8_t sub_140b02b60(struct s_140b02b60_0 *a1, int32_t a2, uint8_t a3, struct s_140b02b60_3 *a4);
int32_t sub_140b02bb0(void *a1, int32_t a2, float a3, struct s_140b02bb0_3 *a4);
int32_t sub_140b02c10(void *a1, uint32_t a2);
void sub_140b02c20(struct s_140b02c20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
