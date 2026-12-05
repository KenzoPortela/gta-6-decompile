#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc3fb0_33 s_1400016d0_33
#define s_140dc3f60_0 s_140c5ed00_0
#define s_140dc3fb0_2 s_140007210_32
#define s_140dc3fb0_32 s_1400027a0_34
#define s_140b4aad0_3 s_14001b020_1

struct s_140dc3fb0_3 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[86];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[8];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[1];
    uint8_t f0x6f_8;
    uint8_t _pad_0x70[3];
    uint8_t f0x73_8;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[24];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[191];
    uint32_t f0x154_32;
    uint8_t f0x158_8;
    uint8_t _pad_0x159[11];
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3fb0_3) == 360, "");

struct s_14001b020_1;
struct s_140c5ed00_0;
struct s_140007210_32;
struct s_140dc3fb0_3;

void *sub_140dc3f60(struct s_140dc3f60_0 *a1, uint8_t a2);
void *sub_140dc3fb0(uint32_t a1, struct s_140b4aad0_3 *a2, struct s_140dc3fb0_2 *a3, struct s_140dc3fb0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
