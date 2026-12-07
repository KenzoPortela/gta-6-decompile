#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b794e0_33 s_1400016d0_33
#define s_140b794e0_52 s_1400016d0_33
#define s_140b794e0_32 s_14019bd50_35
#define s_140b794e0_34 s_140007210_32
#define s_140b794e0_36 s_140539300_34
#define s_140b794e0_37 s_1401a1f00_32
#define s_140b794e0_38 s_1401a1f00_32
#define s_140b794e0_39 s_1401a1f00_32
#define s_140b794e0_40 s_1401a1f00_32
#define s_140b794e0_41 s_1401a1f00_32
#define s_140b794e0_42 s_140082570_33
#define s_140b794e0_43 s_1403b4dd0_0
#define s_140b794e0_44 s_140050480_35
#define s_140b794e0_45 s_1401a1f00_32
#define s_140b794e0_46 s_1401a1f00_32
#define s_140b794e0_47 s_1401a1f00_32
#define s_140b794e0_48 s_1401a1f00_32
#define s_140b794e0_49 s_140085df0_32
#define s_140b794e0_50 s_14015ae60_2
#define s_140b794e0_53 s_14005d3e0_34
#define s_140b794e0_57 s_140b794e0_55
#define s_140b794e0_58 s_140b794e0_54
#define s_140b794e0_59 s_140b794e0_54

struct s_140b79480_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[60];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[16];
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79480_32) == 234, "");
struct s_140b794e0_35 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b794e0_35) == 4232, "");
struct s_140b794e0_51 {
    uint8_t _pad_0x0[447];
    uint8_t f0x1bf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b794e0_51) == 448, "");
struct s_140b794e0_54 {
    uint8_t _pad_0x0[1014];
    uint8_t f0x3f6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b794e0_54) == 1015, "");
struct s_140b794e0_55 {
    uint8_t _pad_0x0[795];
    uint8_t f0x31b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b794e0_55) == 796, "");
struct s_140b794e0_56 {
    uint8_t _pad_0x0[793];
    uint8_t f0x319_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b794e0_56) == 794, "");
struct s_140b794e0_60 {
    uint8_t _pad_0x0[670];
    uint8_t f0x29e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b794e0_60) == 671, "");
#define s_140b793c0_0 class_1465b6020
#define s_140b794e0_0 class_1465b6020

struct class_1465b6020;

void sub_140b793c0(struct class_1465b6020 *a1);
int8_t sub_140b79470(struct class_1465b6020 *a1, void *a2, void *a3);
uint64_t sub_140b79480(uint8_t a1);
int8_t sub_140b794e0(struct class_1465b6020 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
