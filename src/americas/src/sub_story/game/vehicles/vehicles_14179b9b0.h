#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179b9b0_32 s_14025f720_0
#define s_14179b9b0_33 s_1400715f0_33
#define s_14179bab0_32 s_140082b10_32
#define s_14179bab0_33 s_140060340_1

struct s_14179b9b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5566];
    uint8_t f0x15ce_8;
    uint8_t _pad_0x15cf[4];
    uint8_t f0x15d3_8;
    uint8_t _pad_0x15d4[28];
    uint32_t f0x15f0_32;
    uint8_t _pad_0x15f4[84];
    uint32_t f0x1648_32;
    uint8_t _pad_0x164c[228];
    uint32_t f0x1730_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179b9b0_0) == 5940, "");
struct s_14179b9b0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179b9b0_34) == 1096, "");
struct s_14179b9b0_35 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179b9b0_35) == 1648, "");

struct s_14179b9b0_0;

void sub_14179b9b0(struct s_14179b9b0_0 *a1);
int8_t sub_14179bab0(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
