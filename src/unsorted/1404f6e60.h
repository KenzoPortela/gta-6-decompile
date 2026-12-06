#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404f6e60_1 s_1400016d0_33
#define s_1404f6fc0_1 s_1400016d0_33
#define s_1404f71f0_0 s_1400016d0_33
#define s_1404f7250_0 s_1400016d0_33
#define s_1404f6fc0_2 s_1404f6e60_2
#define s_1404f6e60_32 s_14048b700_44
#define s_1404f6e60_33 s_140003340_34
#define s_1404f6fc0_16 s_140007f90_1
#define s_1404f71f0_33 s_1404184a0_51

struct s_1404f6e60_2 {
    uint8_t _pad_0x0[400];
    union { uint32_t f0x190_32; float f0x190_f32; };
    uint8_t _pad_0x194[60];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[456];
    union { uint32_t f0x39c_32; float f0x39c_f32; };
    uint32_t f0x3a0_32;
    uint32_t f0x3a4_32;
    uint32_t f0x3a8_32;
    uint32_t f0x3ac_32;
    uint32_t f0x3b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6e60_2) == 948, "");
struct s_1404f6fc0_32 {
    uint8_t _pad_0x0[7984];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6fc0_32) == 7992, "");
struct s_1404f71f0_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f71f0_32) == 7864, "");
struct s_1404f7250_32 {
    uint8_t _pad_0x0[7984];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7250_32) == 7992, "");
struct s_1404f7250_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[140];
    uint32_t f0x94_32;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7250_33) == 153, "");
#define s_1404f6fc0_0 class_1465cf0a0

struct class_1465cf0a0;
struct s_1400016d0_33;
struct s_1404f6e60_2;
struct s_1400016d0_33;
struct s_140007f90_1;
struct s_1404f6e60_2;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1404f6e60(struct class_1465cf0a0 *a1, struct s_1404f6e60_1 *a2, struct s_1404f6e60_2 *a3);
struct s_1404f6fc0_16 *sub_1404f6fc0(struct class_1465cf0a0 *a1, struct s_1404f6fc0_1 *a2, struct s_1404f6fc0_2 *a3);
float sub_1404f71a0(struct s_1404f7250_0 *a1, uint8_t a2);
uint64_t sub_1404f71f0(struct s_1404f71f0_0 *a1);
void sub_1404f7250(struct s_1404f7250_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5);
void sub_1404f7370(struct s_1404f7250_0 *a1);
__regs_t sub_1404f73f0(struct s_1404f7250_0 *a1);

#ifdef __cplusplus
}
#endif
