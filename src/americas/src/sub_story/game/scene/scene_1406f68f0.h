#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406f68f0_33 s_14011c5a0_0
#define s_1406f68f0_0 s_14012eab0_0
#define s_1406f68f0_37 s_14012eab0_0
#define s_1406f68f0_32 s_14012eab0_32
#define s_1406f68f0_36 s_14013b300_32

struct s_1406f68f0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f68f0_35) == 16, "");
struct s_1406f69d0_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[136];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[2];
    uint8_t f0x113_8;
    uint8_t _pad_0x114[2];
    uint8_t f0x116_8;
    uint8_t _pad_0x117[2];
    uint8_t f0x119_8;
    uint8_t _pad_0x11a[678];
    uint32_t f0x3c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f69d0_32) == 964, "");
#define s_1406f68f0_34 class_1461f6560
#define s_1406f68f0_38 class_1461f6560

struct s_14012eab0_0;

extern uint64_t g_14a4b9c50;

uint128_t sub_1406f68f0(struct s_1406f68f0_0 *a1);
uint64_t sub_1406f69d0(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
