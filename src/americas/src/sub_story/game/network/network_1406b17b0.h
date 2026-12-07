#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b17b0_0 s_140001440_32
#define s_1406b17e0_33 s_14025d7f0_35
#define s_1406b18b0_0 s_140180b80_0

struct s_1406b17e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15344];
    uint8_t f0x3c00_8;
    uint8_t _pad_0x3c01[7];
    uint32_t f0x3c08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b17e0_0) == 15372, "");
struct s_1406b17e0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b17e0_32) == 72, "");

struct s_140001440_32;
struct s_1406b17e0_0;
struct s_140180b80_0;
#define s_144f3ea40_0 class_146628a10
struct class_146628a10;

int32_t sub_1406b17b0(struct s_1406b17b0_0 *a1);
int8_t sub_1406b17e0(struct s_1406b17e0_0 *a1);
int8_t sub_1406b1880(struct s_1406b18b0_0 *a1, uint16_t a2);
int8_t sub_1406b1890(struct s_1406b18b0_0 *a1, uint16_t a2);
int8_t sub_1406b18b0(struct s_1406b18b0_0 *a1, uint16_t a2);
int32_t sub_1406b18e0(struct s_144f3ea40_0 *a1);

#ifdef __cplusplus
}
#endif
