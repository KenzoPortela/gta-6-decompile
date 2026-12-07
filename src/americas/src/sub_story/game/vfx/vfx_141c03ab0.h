#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c044a0_36 s_1400e24b0_32
#define s_141c03ab0_36 s_14010ab40_32
#define s_141c03ab0_37 s_14010ab40_32
#define s_141c03ab0_0 s_14036ec40_0
#define s_141c03ab0_33 s_14039dc10_41
#define s_141c03f50_0 s_14133ea40_0
#define s_141c04d80_2 s_14133ea40_1
#define s_141c04160_1 s_141571630_0
#define s_141c044a0_0 s_141571630_0
#define s_141c03ab0_35 s_14001de10_33
#define s_141c03ab0_38 s_14001de10_33
#define s_141c03ab0_39 s_14001de10_33
#define s_141c03ab0_40 s_140060340_1
#define s_141c03f50_1 s_140003730_35
#define s_141c03f50_33 s_14001de10_33
#define s_141c03f50_34 s_140014250_35
#define s_141c03f50_35 s_14008eee0_36
#define s_141c04160_32 s_14001de10_33
#define s_141c04160_33 s_14039dc10_80
#define s_141c044a0_32 s_1400decc0_0
#define s_141c044a0_33 s_140014250_35
#define s_141c044a0_34 s_140051bc0_1
#define s_141c044a0_35 s_14039dc10_71
#define s_141c04890_0 s_140323760_32
#define s_141c04890_1 s_1403a50f0_1
#define s_141c04890_34 s_14039dc10_71
#define s_141c04890_35 s_14039dc10_72
#define s_141c04890_37 s_140323760_32
#define s_141c04890_38 s_140323760_32
#define s_141c04d80_32 s_14001de10_33
#define s_141c04d80_36 s_140066dc0_40
#define s_141c054f0_1 s_1403a2510_1
#define s_141c054f0_32 s_14001de10_33
#define s_141c054f0_33 s_1400095a0_32
#define s_141c054f0_36 s_140066dc0_40

struct s_141c03ab0_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c03ab0_34) == 15160, "");
struct s_141c03f50_3 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c03f50_3) == 15160, "");
struct s_141c04890_36 {
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
    uint8_t _pad_0x334[8];
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c04890_36) == 832, "");
struct s_141c04d80_0 {
    uint8_t _pad_0x0[768];
    uint32_t f0x300_32;
    uint16_t f0x304_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c04d80_0) == 774, "");
struct s_141c04d80_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c04d80_33) == 48, "");
struct s_141c04d80_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c04d80_34) == 40, "");
struct s_141c04d80_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c04d80_35) == 156, "");
struct s_141c054f0_0 {
    uint8_t _pad_0x0[768];
    uint32_t f0x300_32;
    uint16_t f0x304_16;
    uint8_t _pad_0x306[22];
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c054f0_0) == 800, "");
struct s_141c054f0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c054f0_34) == 16, "");
struct s_141c054f0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c054f0_35) == 40, "");
#define s_141c03ab0_32 class_146696f80
#define s_141c03f50_32 class_146696f80
#define s_141c04890_33 class_146696f80
#define s_141c04890_32 class_146699020
#define s_141c03ab0_1 class_1466998a0
#define s_141c03f50_2 class_1466998a0

struct class_146697800;
struct class_1466998a0;
struct s_14133ea40_0;
struct s_140003730_35;
struct s_141571630_0;
struct s_141571630_0;
struct s_140323760_32;
struct s_1403a50f0_1;
struct s_141c04d80_0;
struct s_14133ea40_1;
struct s_141c054f0_0;
struct s_1403a2510_1;

void sub_141c03ab0(struct class_146697800 *a1, struct class_1466998a0 *a2);
void sub_141c03f50(struct s_141c03f50_0 *a1, struct s_141c03f50_1 *a2, struct class_1466998a0 *a3, struct class_1466998a0 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8);
void sub_141c04160(void *a1, struct s_141c04160_1 *a2);
void sub_141c044a0(struct s_141c044a0_0 *a1, void *a2);
void sub_141c04890(struct s_141c04890_0 *a1, struct s_141c04890_1 *a2, uint64_t a3, uint8_t a4);
void sub_141c04d80(struct s_141c04d80_0 *a1, struct class_1466998a0 *a2, struct s_141c04d80_2 *a3);
void sub_141c054f0(struct s_141c054f0_0 *a1, struct s_141c054f0_1 *a2);

#ifdef __cplusplus
}
#endif
