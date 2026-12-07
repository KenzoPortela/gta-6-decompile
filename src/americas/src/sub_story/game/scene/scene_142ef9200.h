#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ef92b0_32 s_140163360_0
#define s_142ef93a0_0 s_140163360_0
#define s_142ef9200_2 s_140006000_32
#define s_142ef93a0_3 s_14003d350_38
#define s_142ef99e0_0 s_142ef93a0_33
#define s_142ef93a0_34 s_1400019e0_34
#define s_142ef99e0_32 s_140001440_34

struct s_142ef93a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[92];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[92];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[92];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[92];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[92];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[92];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef93a0_32) == 676, "");
struct s_142ef93a0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef93a0_33) == 76, "");

struct class_1463a2ef0;
struct s_140006000_32;
struct s_140163360_0;
struct s_14003d350_38;
struct s_142ef93a0_33;

uint64_t sub_142ef9310(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
void sub_142ef93a0(struct s_142ef93a0_0 *a1, void *a2, uint64_t a3, struct s_142ef93a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_142ef99e0(struct s_142ef99e0_0 *a1);

#ifdef __cplusplus
}
#endif
