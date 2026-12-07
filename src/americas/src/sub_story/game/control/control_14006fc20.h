#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006fd00_0 s_14006fc20_0
#define s_14006fd70_0 s_14006fc20_0

struct s_14006fc20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[264];
    uint64_t f0x158_64;
    uint8_t f0x160_8;
    uint8_t f0x161_8;
    uint8_t f0x162_8;
    uint8_t f0x163_8;
    uint8_t f0x164_8;
    uint8_t f0x165_8;
    uint8_t f0x166_8;
    uint8_t f0x167_8;
    uint8_t f0x168_8;
    uint8_t f0x169_8;
    uint8_t f0x16a_8;
    uint8_t f0x16b_8;
    uint8_t f0x16c_8;
    uint8_t f0x16d_8;
    uint8_t f0x16e_8;
    uint8_t _pad_0x16f[21];
    uint8_t f0x184_8;
    uint8_t _pad_0x185[7];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[592];
    uint32_t f0x3e0_32;
    uint32_t f0x3e4_32;
    uint8_t f0x3e8_8;
    uint8_t _pad_0x3e9[3];
    uint32_t f0x3ec_32;
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[4];
    uint32_t f0x3fc_32;
    uint8_t _pad_0x400[100];
    uint16_t f0x464_16;
    uint8_t f0x466_8;
    uint8_t f0x467_8;
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
    uint32_t f0x470_32;
    uint8_t _pad_0x474[4];
    uint8_t f0x478_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006fc20_0) == 1145, "");
struct s_14006fd70_32 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006fd70_32) == 568, "");

struct s_14006fc20_0;
struct s_14006fc20_0;
struct s_14006fc20_0;

extern uint32_t g_147895a58;
extern uint32_t g_147895a5c;
extern uint32_t g_147895a60;
extern uint8_t g_147895a68[];
extern uint64_t g_147895a70;

int8_t sub_14006fc20(struct s_14006fc20_0 *a1, uint8_t a2, void *a3);
int32_t sub_14006fd00(struct s_14006fd00_0 *a1);
int32_t sub_14006fd70(struct s_14006fd70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
