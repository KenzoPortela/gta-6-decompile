#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405241e0_0 s_140003fc0_0

struct s_1405241e0_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405241e0_1) == 52, "");
struct s_1405241e0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405241e0_2) == 104, "");
struct s_1405241e0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[36];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405241e0_34) == 53, "");
#define s_1405241e0_32 class_146628a10
#define s_1405241e0_33 class_146628a10

struct s_140003fc0_0;
struct s_1405241e0_1;
struct s_1405241e0_2;

extern uint64_t g_14999f020;

int32_t sub_1405241e0(struct s_1405241e0_0 *a1, struct s_1405241e0_1 *a2, struct s_1405241e0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
