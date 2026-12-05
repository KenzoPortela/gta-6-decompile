#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14105d130_32 s_1400016d0_33
#define s_14105d410_32 s_1400016d0_33
#define s_14105d500_32 s_1400016d0_33
#define s_14105d6b0_33 s_1400016d0_33
#define s_14105d500_0 s_140030170_0
#define s_14105d500_37 s_14026bba0_0
#define s_14105d130_0 s_140b8d4a0_3
#define s_14105d410_0 s_140b8d4a0_3
#define s_14105d680_0 s_140b8d4a0_3
#define s_14105d6b0_0 s_140b8d4a0_3
#define s_14105d990_0 s_140b8d4a0_3
#define s_14105d130_1 s_140005030_32
#define s_14105d6b0_1 s_14105d130_1
#define s_14105d130_33 s_1402656b0_32
#define s_14105d130_35 s_140df5050_40
#define s_14105d130_36 s_140002b30_32
#define s_14105d130_37 s_1407635b0_1
#define s_14105d410_33 s_14086f8e0_33
#define s_14105d500_36 s_14006a130_0
#define s_14105d6b0_34 s_1405ea910_33

struct s_14105d130_34 {
    uint8_t _pad_0x0[954];
    uint8_t f0x3ba_8;
    uint8_t _pad_0x3bb[3325];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d130_34) == 4288, "");
struct s_14105d500_33 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d500_33) == 1648, "");
struct s_14105d500_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d500_34) == 40, "");
struct s_14105d500_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d500_35) == 108, "");
struct s_14105d6b0_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d6b0_32) == 29, "");

struct class_146411980;
struct s_140005030_32;
struct s_140030170_0;
struct s_140005030_32;

extern uint32_t g_14a02e2a4;

uint64_t sub_14105d130(struct class_146411980 *a1, struct s_14105d130_1 *a2, uint128_t a3);
void sub_14105d410(struct class_146411980 *a1, uint128_t a2, uint128_t a3, float a4);
void sub_14105d500(struct s_14105d500_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_14105d680(struct class_146411980 *a1);
void sub_14105d6b0(struct class_146411980 *a1, struct s_14105d6b0_1 *a2, uint128_t a3);
float sub_14105d990(struct class_146411980 *a1, uint128_t a2, uint128_t a3, float a4);

#ifdef __cplusplus
}
#endif
