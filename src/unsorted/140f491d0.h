#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f491d0_34 s_14006aa70_0
#define s_140f491d0_1 s_14011d5f0_0
#define s_140f491d0_51 s_14011d5f0_0
#define s_140f491d0_33 s_1402b5a90_32
#define s_140f491d0_32 s_14006bd80_33
#define s_140f491d0_35 s_140225460_33
#define s_140f491d0_36 s_140168500_37
#define s_140f491d0_37 s_140253c20_33
#define s_140f491d0_39 s_140001440_32
#define s_140f491d0_40 s_1400856c0_33
#define s_140f491d0_41 s_140203d40_32
#define s_140f491d0_42 s_14053e820_0
#define s_140f491d0_43 s_14053e840_0
#define s_140f491d0_45 s_140244da0_34
#define s_140f491d0_47 s_140001440_32
#define s_140f491d0_48 s_14014a8e0_49
#define s_140f491d0_49 s_1401aded0_32
#define s_140f49720_32 s_14041e7b0_33

struct s_140f491d0_38 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f491d0_38) == 240, "");
struct s_140f491d0_44 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[84];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f491d0_44) == 244, "");
struct s_140f491d0_46 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f491d0_46) == 240, "");
struct s_140f491d0_50 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[19];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f491d0_50) == 40, "");
#define s_140f491d0_0 class_146688960
#define s_140f49720_0 class_146688960

#define s_140f491d0_0 class_146688960
struct class_146688960;
struct s_14011d5f0_0;
#define s_140f49720_0 class_146688960
struct class_146688960;

extern const v256_t g_146181b80;

void sub_140f491d0(struct s_140f491d0_0 *a1, struct s_140f491d0_1 *a2);
void *sub_140f49720(struct s_140f49720_0 *a1);

#ifdef __cplusplus
}
#endif
