#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14086dc80_32 s_140090fb0_0
#define s_14086dc80_1 s_1400c6d90_32
#define s_14086e740_1 s_1400c6d90_32
#define s_14086e840_0 s_14068de80_0
#define s_14086dc80_33 s_14004cb50_0
#define s_14086dc80_36 s_1400019e0_34
#define s_14086dc80_38 s_140003340_34
#define s_14086dc80_39 s_140001440_34
#define s_14086dc80_42 s_1402e1410_0
#define s_14086e6f0_33 s_14014ede0_37
#define s_14086e740_0 s_14016e410_2
#define s_14086e7a0_2 s_1404bed30_32
#define s_14086e7a0_32 s_140001440_34
#define s_14086e870_2 s_140007b80_0
#define s_14086e8d0_32 s_140001550_32
#define s_14086e8d0_33 s_140003a10_33
#define s_14086e8d0_34 s_140003fc0_33
#define s_1433f1db0_1 s_14086dc80_37
#define s_144ee5920_0 s_140090fb0_0

struct s_14086dc80_34 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[10];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086dc80_34) == 144, "");
struct s_14086dc80_35 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[13];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086dc80_35) == 82, "");
struct s_14086dc80_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086dc80_37) == 40, "");
struct s_14086dc80_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086dc80_40) == 48, "");
struct s_14086dc80_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086dc80_41) == 24, "");
struct s_14086e6f0_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086e6f0_32) == 208, "");

struct s_1400c6d90_32;
struct s_14016e410_2;
struct s_1400c6d90_32;
struct s_1404bed30_32;
struct s_14068de80_0;
struct s_140007b80_0;
struct s_14086dc80_37;
struct s_140090fb0_0;

extern uint64_t g_14ab7f780;
extern uint64_t g_14ab7f790;

void sub_14086dc80(struct s_14086e740_0 *a1, struct s_14086dc80_1 *a2);
int32_t sub_14086e6f0(struct s_144ee5920_0 *a1);
int8_t sub_14086e740(struct s_14086e740_0 *a1, struct s_14086e740_1 *a2, uint32_t a3);
void *sub_14086e7a0(uint32_t a1, void *a2, struct s_14086e7a0_2 *a3);
struct s_14086e840_0 *sub_14086e840(struct s_14086e840_0 *a1, uint64_t a2, uint32_t a3);
int8_t sub_14086e870(uint32_t a1, void *a2, struct s_14086e870_2 *a3);
int32_t sub_14086e8d0(struct s_1433f1db0_1 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
