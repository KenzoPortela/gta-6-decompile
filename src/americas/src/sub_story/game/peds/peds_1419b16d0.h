#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b1750_33 s_140e0dae0_0
#define s_1419b1750_0 s_1419b16d0_0
#define s_1419b1750_34 s_1405fdec0_35
#define s_1419b1750_35 s_1405fdec0_35

struct s_1419b16d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[12];
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
    uint8_t f0xb6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b16d0_0) == 183, "");
struct s_1419b1750_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1750_32) == 56, "");

struct s_1419b16d0_0;
struct s_1419b16d0_0;

extern const uint8_t g_146528f50[];

int8_t sub_1419b16d0(struct s_1419b16d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int32_t sub_1419b1750(struct s_1419b1750_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
