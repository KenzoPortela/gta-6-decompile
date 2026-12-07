#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a291e0_1 s_1400016d0_33
#define s_141a29480_0 s_1400016d0_33
#define s_141a29590_32 s_1400016d0_33
#define s_141a29360_0 s_1401f16c0_32
#define s_141a29590_39 s_1401f16c0_34
#define s_141a29330_0 s_1402a1a50_0
#define s_141a29360_32 s_14001cf20_0
#define s_141a29360_33 s_140001440_34
#define s_141a29480_32 s_1400b1dd0_32
#define s_141a29480_33 s_140014c20_0
#define s_141a29480_34 s_140001440_34
#define s_141a29590_33 s_140001440_34
#define s_141a29590_34 s_140c235a0_32
#define s_141a29590_35 s_1400019e0_34
#define s_141a29590_38 s_140529d20_32
#define s_141a29590_41 s_140001440_34
#define s_141a29590_42 s_14114df40_33
#define s_141a29590_45 s_140211a60_33
#define s_141a29590_46 s_1400b28f0_35
#define s_141a29590_47 s_140564540_44
#define s_141a29590_52 s_140293fa0_33
#define s_141a29590_53 s_140003340_34
#define s_141a29590_54 s_140001440_32
#define s_141a29590_56 s_140211a60_33

struct s_141a291e0_32 {
    uint8_t _pad_0x0[2672];
    uint64_t f0xa70_64;
    uint8_t _pad_0xa78[156];
    uint32_t f0xb14_32;
    uint8_t _pad_0xb18[19];
    uint8_t f0xb2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a291e0_32) == 2860, "");
struct s_141a29590_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a29590_36) == 24, "");
struct s_141a29590_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a29590_37) == 24, "");
struct s_141a29590_40 {
    uint8_t _pad_0x0[4928];
    uint64_t f0x1340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a29590_40) == 4936, "");
struct s_141a29590_43 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a29590_43) == 4272, "");
struct s_141a29590_44 {
    uint8_t _pad_0x0[3228];
    uint32_t f0xc9c_32;
    uint8_t _pad_0xca0[17];
    uint8_t f0xcb1_8;
    uint8_t f0xcb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a29590_44) == 3251, "");
struct s_141a29590_48 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a29590_48) == 144, "");
struct s_141a29590_49 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a29590_49) == 52, "");
struct s_141a29590_50 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a29590_50) == 48, "");
struct s_141a29590_51 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a29590_51) == 24, "");
#define s_141a291e0_0 class_1463ca1c0
#define s_141a29590_55 class_14646f650

struct class_1463c0050;
struct s_1400016d0_33;
struct s_1402a1a50_0;
struct s_1401f16c0_32;
struct s_1400016d0_33;

extern uint8_t g_146aa53a6;

void sub_141a291e0(struct class_1463c0050 *a1, struct s_141a291e0_1 *a2);
void *sub_141a29330(struct s_141a29330_0 *a1, uint32_t a2);
void sub_141a29360(struct s_141a29360_0 *a1, uint32_t a2);
void *sub_141a29480(struct s_141a29480_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
