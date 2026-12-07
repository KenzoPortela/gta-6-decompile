#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410fbc80_2 s_1400ebd90_0
#define s_1410fbc80_32 s_1400ebd90_33
#define s_1410fbc80_34 s_140040120_33

struct s_1410fbc80_1 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[176];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[36];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[76];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[100];
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fbc80_1) == 580, "");
struct s_1410fbc80_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fbc80_33) == 32, "");

struct s_1410fbc80_1;
struct s_1400ebd90_0;

void sub_1410fbc80(void *a1, struct s_1410fbc80_1 *a2, struct s_1410fbc80_2 *a3);

#ifdef __cplusplus
}
#endif
