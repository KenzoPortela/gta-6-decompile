#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406ac220_32 s_1401afbd0_36
#define s_1406ac820_1 s_1401afbd0_36
#define s_1406ac9c0_1 s_1401afbd0_36
#define s_1406ac9c0_33 s_1405ca1d0_33
#define s_1406ac310_32 s_140003fc0_36
#define s_1406ac310_33 s_140004ce0_1
#define s_1406ac4a0_0 s_1400056a0_0
#define s_1406ac680_32 s_140049ac0_43
#define s_1406ac820_32 s_140004ce0_1
#define s_1406ad0b0_0 s_1406ac9c0_0
#define s_1406ac9c0_32 s_140003fc0_0
#define s_1406ac9c0_34 s_140004ce0_1
#define s_1406acef0_0 s_140003fc0_0
#define s_1406acef0_32 s_140214c90_1

struct s_1406ac820_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint16_t f0x120_16;
    uint8_t _pad_0x122[6];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ac820_0) == 306, "");
struct s_1406ac9c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint8_t f0x98_8;
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ac9c0_0) == 154, "");
#define s_1406ac680_0 class_14619fa10
#define s_1406ac220_0 class_14653d610

struct class_14619ce68;
struct class_14619fa10;
struct class_1465283f0;
#define s_1406ac220_0 class_14653d610
struct class_14653d610;
struct s_1400056a0_0;
#define s_1406ac680_0 class_14619fa10
struct class_14619fa10;
struct s_1401afbd0_36;
struct s_1406ac9c0_0;
struct s_1401afbd0_36;
struct s_140003fc0_0;
struct s_1406ac9c0_0;

void sub_1406ac220(struct s_1406ac220_0 *a1, uint8_t a2);
void sub_1406ac2d0(struct s_1406ac9c0_0 *a1, struct s_1406ac9c0_1 *a2, uint8_t a3);
void sub_1406ac4a0(struct s_1406ac4a0_0 *a1);
void sub_1406ac680(struct s_1406ac680_0 *a1, uint8_t a2);
void sub_1406ac9c0(struct s_1406ac9c0_0 *a1, struct s_1406ac9c0_1 *a2, uint8_t a3);
void *sub_1406acd70(uint32_t a1, void *a2, void *a3);
int8_t sub_1406acec0(uint64_t a1, uint32_t a2, void *a3);
void sub_1406acef0(struct s_1406acef0_0 *a1, uint32_t a2);
void sub_1406ad0b0(struct s_1406ad0b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
