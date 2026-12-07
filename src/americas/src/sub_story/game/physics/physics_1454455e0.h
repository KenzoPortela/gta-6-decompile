#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454455e0_16 s_1400016d0_33
#define s_1454455e0_32 s_14001b020_1
#define s_1454455e0_33 s_141425680_36
#define s_1454455e0_34 s_14000cce0_41
#define s_1454455e0_36 s_1400095e0_35

struct s_1454455e0_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[48];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[12];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[184];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[280];
    uint64_t f0x2a8_64;
    uint16_t f0x2b0_16;
    uint8_t _pad_0x2b2[22];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[24];
    uint64_t f0x2e8_64;
    uint16_t f0x2f0_16;
    uint8_t _pad_0x2f2[22];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[24];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[22];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[24];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454455e0_0) == 880, "");
struct s_1454455e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[100];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454455e0_1) == 120, "");
#define s_1454455e0_35 class_146628a10

struct s_1454455e0_0;
struct s_1454455e0_1;
struct s_1400016d0_33;

struct s_1454455e0_16 *sub_1454455e0(struct s_1454455e0_0 *a1, struct s_1454455e0_1 *a2);

#ifdef __cplusplus
}
#endif
