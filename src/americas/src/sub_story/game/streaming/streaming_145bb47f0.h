#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb47f0_35 s_1400016d0_33
#define s_145bb47f0_45 s_1404dd080_0
#define s_145bb4d10_0 s_142964af0_0
#define s_145bb4ca0_0 s_145bb47f0_1
#define s_145bb47f0_32 s_140001550_32
#define s_145bb47f0_36 s_140003a10_33
#define s_145bb47f0_37 s_140001440_32
#define s_145bb47f0_38 s_140116260_33
#define s_145bb47f0_39 s_14012e780_1
#define s_145bb47f0_40 s_140003730_35
#define s_145bb47f0_41 s_140001440_34
#define s_145bb47f0_42 s_143143260_38
#define s_145bb47f0_43 s_140001440_34
#define s_145bb4ca0_32 s_140001440_32
#define s_145bb4ca0_33 s_140118cb0_49

struct s_145bb47f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[15];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[127];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[3];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[16];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[13];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb47f0_0) == 330, "");
struct s_145bb47f0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[192];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[1060];
    uint8_t f0x538_8;
    uint8_t _pad_0x539[3];
    uint32_t f0x53c_32;
    uint32_t f0x540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb47f0_1) == 1348, "");
struct s_145bb47f0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb47f0_33) == 68, "");
struct s_145bb47f0_34 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[41];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb47f0_34) == 64, "");
#define s_145bb47f0_44 class_146393b60

struct s_145bb47f0_0;
struct s_145bb47f0_1;
struct s_145bb47f0_1;
struct s_142964af0_0;

void sub_145bb47f0(struct s_145bb47f0_0 *a1, struct s_145bb47f0_1 *a2, uint32_t a3);
void sub_145bb4ca0(struct s_145bb4ca0_0 *a1, uint8_t a2, void *a3);
int32_t sub_145bb4d10(struct s_145bb4d10_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
