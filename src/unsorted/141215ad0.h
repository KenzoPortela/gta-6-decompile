#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141215ad0_34 s_140104bc0_38
#define s_141215ad0_32 s_1400778c0_32
#define s_141215ad0_35 s_1401a7370_32
#define s_141215ad0_37 s_140003340_34
#define s_141215ad0_38 s_14000bb80_33
#define s_141215cf0_34 s_1407947a0_34
#define s_141215d30_16 s_140007de0_32
#define s_141215d30_32 s_140007de0_32

struct s_141215ad0_16 {
    uint8_t _pad_0x0[195];
    uint8_t f0xc3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215ad0_16) == 196, "");
struct s_141215ad0_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215ad0_36) == 32, "");
struct s_141215cf0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[222];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215cf0_16) == 264, "");
struct s_141215cf0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215cf0_32) == 32, "");
struct s_141215cf0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[192];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215cf0_33) == 264, "");
struct s_141215d30_0 {
    uint8_t _pad_0x0[2756];
    uint32_t f0xac4_32;
    uint8_t _pad_0xac8[1720];
    uint64_t f0x1180_64;
    uint8_t _pad_0x1188[8];
    uint64_t f0x1190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215d30_0) == 4504, "");
#define s_141215ad0_33 class_14653e240

struct class_1461f7650;
struct s_141215ad0_16;
struct s_141215d30_0;

void sub_141215cf0(uint32_t a1);
void sub_141215d30(struct s_141215d30_0 *a1);

#ifdef __cplusplus
}
#endif
