#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421403f0_32 s_1400016d0_33
#define s_1421403f0_33 s_1400016d0_33
#define s_142140490_1 s_1400016d0_33
#define s_142140490_36 s_1400016d0_33
#define s_142140730_32 s_1400016d0_33
#define s_142140980_1 s_1400016d0_33
#define s_142140a20_33 s_1400016d0_33
#define s_142140b10_1 s_1400016d0_33
#define s_142140b10_35 s_1400016d0_33
#define s_142140490_32 s_140082570_33
#define s_142140490_34 s_14002d130_34
#define s_142140490_35 s_140796db0_32
#define s_142140490_37 s_1402cd330_0
#define s_142140490_38 s_140001440_32
#define s_142140730_33 s_140082520_32
#define s_142140730_34 s_140001440_34
#define s_142140810_32 s_140082570_33
#define s_142140810_33 s_1404f6530_39
#define s_142140810_34 s_140003340_34
#define s_1421408c0_32 s_14004d130_35
#define s_1421408c0_34 s_140001440_32
#define s_142140980_33 s_140001440_32
#define s_142140980_34 s_140007210_32
#define s_142140a20_32 s_14056bda0_33
#define s_142140b10_32 s_140082570_33
#define s_142140b10_33 s_1400cbc00_35
#define s_142140b10_34 s_14002cc50_32
#define s_142140be0_32 s_14000bb80_33
#define s_142140be0_34 s_140001440_34
#define s_144fe47a0_0 s_1400016d0_33

struct s_1421403f0_16 {
    uint8_t _pad_0x0[2488];
    uint32_t f0x9b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421403f0_16) == 2492, "");
struct s_142140490_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[129];
    uint8_t f0x155_8;
    uint8_t _pad_0x156[2];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[580];
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142140490_33) == 936, "");
struct s_1421408c0_33 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421408c0_33) == 2288, "");
struct s_142140980_32 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142140980_32) == 2208, "");
struct s_142140be0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142140be0_33) == 84, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1421403f0(void *a1);
void sub_142140490(void *a1, struct s_142140490_1 *a2);
void sub_142140730(void *a1, struct s_144fe47a0_0 *a2);
void sub_142140810(void *a1, uint32_t a2);
void sub_1421408c0(void *a1, uint32_t a2);
void sub_142140980(void *a1, struct s_142140980_1 *a2);
void sub_142140a20(void *a1, uint32_t a2);
void sub_142140b10(void *a1, struct s_142140b10_1 *a2);
void sub_142140be0(void *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
