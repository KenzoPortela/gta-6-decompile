#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d3c860_33 s_14001b020_1
#define s_140d3c860_34 s_140441360_32
#define s_140d3c990_0 s_14004cb50_0
#define s_140d3ca00_33 s_14004cba0_33
#define s_140d3ca00_34 s_14001b020_1
#define s_140d3ca50_32 s_140001550_32
#define s_140d3ca50_33 s_140003a10_33
#define s_140d3ca50_34 s_140003fc0_33
#define s_140d3ca50_35 s_140003a10_33
#define s_140d3ca50_36 s_140003a10_33

#define FD_SLOTS_class_146545c90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146545c90_vtbl { FD_SLOTS_class_146545c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146545c90_vtbl) == 32, "");
#define FD_FIELDS_class_146545c90 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[59]; \
    uint32_t f0x74_32; \
    uint8_t _pad_0x78[60]; \
    uint32_t f0xb4_32; \
    uint8_t _pad_0xb8[60]; \
    uint32_t f0xf4_32; \
    uint8_t _pad_0xf8[60]; \
    uint32_t f0x134_32; \
    uint8_t _pad_0x138[4]; \
    uint32_t f0x13c_32; \
    uint32_t f0x140_32; \
    uint32_t f0x144_32; \
    uint8_t _pad_0x148[64]; \
    uint32_t f0x188_32; \
    uint8_t _pad_0x18c[129]; \
    uint64_t f0x20d_64; \
    uint8_t _pad_0x215[3]; \
    uint32_t f0x218_32; \
    uint8_t _pad_0x21c[52]; \
    uint8_t f0x250_8; \
    uint8_t _pad_0x251[3]; \
    uint32_t f0x254_32; \
    uint8_t f0x258_8;
struct class_146545c90 { union { struct class_146545c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146545c90 
#ifdef __cplusplus
struct class_146545c90 * ctor(); struct class_146545c90 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146545c90) == 601, "");
struct s_140d3ca00_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3ca00_0) == 16, "");
struct s_140d3ca00_32 {
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3ca00_32) == 1784, "");
#define s_140d3c990_2 class_146545c90
#define s_140d3c860_32 class_146628a10

struct class_146545c90;
struct s_14004cb50_0;
#define s_140d3c990_2 class_146545c90
struct class_146545c90;
struct s_140d3ca00_0;

extern const uint8_t g_146545c90[];

uint64_t sub_140d3c860(void *a1, uint64_t a2, uint32_t a3, struct class_146545c90 *a4);
void sub_140d3c990(struct s_140d3c990_0 *a1, uint64_t a2, struct s_140d3c990_2 *a3);
void sub_140d3ca00(struct s_140d3ca00_0 *a1, uint64_t a2);
uint128_t sub_140d3cc40(void *a1);

#ifdef __cplusplus
}
#endif
