#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eb7ef0_32 s_1400525e0_35
#define s_144eb7f90_0 s_1403ca990_0
#define s_144eb7d40_0 s_14000b5b0_32
#define s_144eb7d80_0 s_140096f50_44
#define s_144eb7ea0_32 s_14019fcc0_40
#define s_144eb80b0_33 s_140007210_32
#define s_144eb80e0_34 s_140003340_34
#define s_144eb80e0_36 s_14001f4e0_35
#define s_144eb80e0_38 s_14001bfc0_32
#define s_144eb8820_0 s_140004ce0_1
#define s_144eb8990_32 s_1400ca9a0_35
#define s_144eb89a0_33 s_1400ca9a0_35
#define s_144eb8a70_33 s_140ad70f0_32

struct s_144eb8040_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb8040_0) == 104, "");
struct s_144eb8040_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb8040_32) == 16, "");
struct s_144eb80b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb80b0_32) == 16, "");
struct s_144eb80e0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb80e0_0) == 60, "");
struct s_144eb80e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb80e0_1) == 40, "");
struct s_144eb89a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb89a0_32) == 48, "");
struct s_144eb8a20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb8a20_32) == 48, "");
struct s_144eb8a70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb8a70_32) == 48, "");
#define s_144eb80e0_35 class_1465e67d0
#define s_144eb87b0_32 class_1465e67d0
#define s_144eb87d0_32 class_1465e67d0
#define s_144eb80e0_32 class_1465e7310
#define s_144eb8780_0 class_1465e7310
#define s_144eb8820_2 class_1465e7310
#define s_144eb7db0_0 class_1465e87d0
#define s_144eb7ef0_0 class_1465e87d0
#define s_144eb8a00_32 class_1465ea210
#define s_144eb8a20_33 class_1465ea210
#define s_144eb80e0_33 class_146696f80
#define s_144eb80e0_37 class_146696f80

struct class_1465e68c0;
struct class_1465e7310;
struct class_1465e73a0;
struct class_1465e8640;
struct class_1465ec0c0;
struct s_14000b5b0_32;
struct s_140096f50_44;
#define s_144eb7db0_0 class_1465e87d0
struct class_1465e87d0;
#define s_144eb7ef0_0 class_1465e87d0
struct class_1465e87d0;
struct s_1403ca990_0;
struct s_144eb8040_0;
struct s_144eb80e0_0;
struct s_144eb80e0_1;
#define s_144eb8780_0 class_1465e7310
struct class_1465e7310;
struct s_140004ce0_1;
#define s_144eb8820_2 class_1465e7310
struct class_1465e7310;

uint64_t sub_144eb7c40(uint32_t a1, void *a2);
void sub_144eb7d40(struct s_144eb7d40_0 *a1);
void sub_144eb7d80(struct s_144eb7d80_0 *a1, uint64_t a2);
float sub_144eb7db0(struct s_144eb7db0_0 *a1, uint32_t a2);
int8_t class_1465e8640__vf4(struct class_1465e8640 *self);
void *class_1465e8640__vf3(struct class_1465e8640 *self, uint64_t a2);
float sub_144eb7ef0(struct s_144eb7ef0_0 *a1);
float sub_144eb7f90(struct s_144eb7f90_0 *a1);
void sub_144eb8040(struct s_144eb8040_0 *a1);
int8_t sub_144eb80b0(void *a1, uint32_t a2);
void sub_144eb80e0(struct s_144eb80e0_0 *a1, struct s_144eb80e0_1 *a2);
void sub_144eb8750(struct s_144eb8820_2 *a1, struct s_144eb8820_0 *a2, void *a3);
uint128_t class_1465e68c0__vf3(struct class_1465e68c0 *self, void *a2);
void sub_144eb8780(struct s_144eb8780_0 *a1, void *a2);
uint64_t class_1465e73a0__vf6(struct class_1465e73a0 *self, void *a2);
uint64_t class_1465e7310__vf6(struct class_1465e7310 *self, void *a2);
void sub_144eb8820(struct s_144eb8820_0 *a1, void *a2, struct s_144eb8820_2 *a3);
int32_t class_1465e73a0__vf3(struct class_1465e73a0 *self);
int32_t class_1465e7310__vf3(struct class_1465e7310 *self);
void *sub_144eb89e0(void *a1);
uint64_t class_1465e73a0__vf4(struct class_1465e73a0 *self);
uint64_t class_1465e7310__vf4(struct class_1465e7310 *self);
uint64_t class_1465e7310__vf5(struct class_1465e7310 *self);

#ifdef __cplusplus
}
#endif
