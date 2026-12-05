#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14021c640_34 s_14007b980_0
#define s_14021c640_3 s_14021a460_3
#define s_14021c640_32 s_140001550_32
#define s_14021c640_33 s_140003a10_33
#define s_14021cec0_0 s_14021ae50_0
#define s_14021cec0_1 s_14021ae50_1
#define s_14021a460_3 s_140005030_32

struct s_14021c640_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021c640_1) == 144, "");
struct s_14021ce70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021ce70_0) == 6, "");

struct s_14021c640_1;
struct s_140005030_32;
struct s_14021ce70_0;
struct s_14021ae50_0;
struct s_14021ae50_1;

extern const uint8_t g_1465fa580[];

void sub_14021c640(void *a1, struct s_14021c640_1 *a2, uint32_t a3, struct s_14021c640_3 *a4);
void sub_14021ce70(struct s_14021ce70_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5);
struct s_14021cec0_0 *sub_14021cec0(struct s_14021cec0_0 *a1, struct s_14021cec0_1 *a2);
float sub_14021cf10(float a1, float a2);

#ifdef __cplusplus
}
#endif
