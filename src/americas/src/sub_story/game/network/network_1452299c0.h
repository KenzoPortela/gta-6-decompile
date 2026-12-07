#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452299c0_0 s_140001440_32
#define s_1452299f0_35 s_140001000_32
#define s_1452299f0_36 s_140001000_32

struct s_1452299f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1600];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[1880];
    uint8_t f0xdb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452299f0_0) == 3505, "");
struct s_1452299f0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452299f0_32) == 80, "");
struct s_1452299f0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1508];
    uint32_t f0x6b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452299f0_33) == 1724, "");
struct s_1452299f0_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1227];
    uint8_t f0x59f_8;
    uint8_t _pad_0x5a0[1424];
    uint8_t f0xb30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452299f0_34) == 2865, "");

struct s_140001440_32;
struct s_1452299f0_0;

int32_t sub_1452299c0(struct s_1452299c0_0 *a1);
int32_t sub_1452299f0(struct s_1452299f0_0 *a1);
int32_t sub_145229b20(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
