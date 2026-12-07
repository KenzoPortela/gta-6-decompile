#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ca2f0_33 s_1407947a0_34

struct s_1417ca2f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[17];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[2];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[1];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ca2f0_0) == 48, "");
struct s_1417ca2f0_1 {
    uint8_t _pad_0x0[241];
    uint8_t f0xf1_8;
    uint8_t f0xf2_8;
    uint8_t _pad_0xf3[185];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ca2f0_1) == 432, "");
struct s_1417ca2f0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[65];
    uint8_t f0x99_8;
    uint8_t f0x9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ca2f0_32) == 155, "");

struct s_1417ca2f0_0;
struct s_1417ca2f0_1;

void sub_1417ca2f0(struct s_1417ca2f0_0 *a1, struct s_1417ca2f0_1 *a2);

#ifdef __cplusplus
}
#endif
