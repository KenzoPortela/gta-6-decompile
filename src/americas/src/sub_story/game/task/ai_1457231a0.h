#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145723220_33 s_140745f30_0
#define s_145723220_34 s_141c7ec80_32
#define s_145723220_35 s_140745f30_0
#define s_145723510_32 s_140095b30_0

struct s_145723220_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[148];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[48];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[24];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[24];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[1052];
    uint32_t f0x5c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145723220_32) == 1476, "");
struct s_145723510_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145723510_0) == 9, "");

struct class_1465265c0;
struct s_145723510_0;

int32_t sub_1457231a0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11);
int32_t sub_145723220(void *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11);
void sub_145723510(struct s_145723510_0 *a1);

#ifdef __cplusplus
}
#endif
