#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ce82a0_0 s_1400016d0_33
#define s_140ce82a0_2 s_140394a80_0
#define s_140ce8180_0 s_140ce7fb0_0
#define s_140ce82a0_32 s_140040120_33
#define s_140ce84c0_32 s_140001440_34

struct s_140ce84c0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce84c0_0) == 100, "");
struct s_140ce9100_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[2];
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9100_0) == 100, "");

struct s_140ce7fb0_0;
struct s_1400016d0_33;
struct s_140394a80_0;
struct s_140ce84c0_0;
struct s_140ce9100_0;

extern uint64_t g_14ab7f730;

void sub_140ce8180(struct s_140ce8180_0 *a1);
int32_t sub_140ce82a0(struct s_140ce82a0_0 *a1, uint32_t a2, struct s_140ce82a0_2 *a3, void *a4);
void sub_140ce84c0(struct s_140ce84c0_0 *a1, uint64_t a2, void *a3);
void sub_140ce9100(struct s_140ce9100_0 *a1);

#ifdef __cplusplus
}
#endif
