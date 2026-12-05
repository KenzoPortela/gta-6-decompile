#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14014a8e0_43 s_140059f30_0
#define s_14014a8e0_0 s_14006bfa0_0
#define s_14014a8e0_38 s_14011d5f0_0
#define s_14014a8e0_32 s_1400065c0_32
#define s_14014a8e0_33 s_140006c10_32
#define s_14014a8e0_34 s_140005030_32
#define s_14014a8e0_35 s_1400095e0_32
#define s_14014a8e0_36 s_1400262f0_0
#define s_14014a8e0_37 s_140006c10_32
#define s_14014a8e0_40 s_140003fc0_0
#define s_14014a8e0_41 s_140003fc0_0
#define s_14014a8e0_42 s_1400065c0_32
#define s_14014a8e0_45 s_1400065c0_32
#define s_14014a8e0_47 s_1400065c0_32
#define s_14014a8e0_51 s_14014a8e0_49
#define s_14014a8e0_52 s_140014c20_0
#define s_14014a8e0_53 s_140006c10_32

struct s_14014a8e0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014a8e0_1) == 60, "");
struct s_14014a8e0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[39];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[36];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014a8e0_2) == 160, "");
struct s_14014a8e0_44 {
    uint8_t _pad_0x0[104];
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
    uint16_t f0x6c_16;
    uint16_t f0x6e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014a8e0_44) == 112, "");
struct s_14014a8e0_46 {
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014a8e0_46) == 108, "");
struct s_14014a8e0_48 {
    uint8_t _pad_0x0[110];
    uint16_t f0x6e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014a8e0_48) == 112, "");
struct s_14014a8e0_49 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014a8e0_49) == 32, "");
struct s_14014a8e0_50 {
    uint8_t _pad_0x0[39];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014a8e0_50) == 40, "");
#define s_14014a8e0_39 class_146628a10

struct s_14006bfa0_0;
struct s_14014a8e0_1;
struct s_14014a8e0_2;

extern uint32_t g_14763b848;

uint64_t sub_14014a8e0(struct s_14014a8e0_0 *a1, struct s_14014a8e0_1 *a2, struct s_14014a8e0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
