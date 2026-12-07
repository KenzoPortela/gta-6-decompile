#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454427b0_0 s_1400e9520_0
#define s_1454427b0_34 s_1406b7c10_2

struct s_1454427b0_32 {
    uint8_t _pad_0x0[91920];
    uint64_t f0x16710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454427b0_32) == 91928, "");
struct s_1454427b0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454427b0_33) == 32, "");
struct s_1454427b0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[91428];
    uint32_t f0x16528_32;
    uint8_t _pad_0x1652c[852];
    uint64_t f0x16880_64;
    uint64_t f0x16888_64;
    uint64_t f0x16890_64;
    uint64_t f0x16898_64;
    uint64_t f0x168a0_64;
    uint64_t f0x168a8_64;
    uint64_t f0x168b0_64;
    uint64_t f0x168b8_64;
    uint64_t f0x168c0_64;
    uint64_t f0x168c8_64;
    uint64_t f0x168d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454427b0_35) == 92376, "");
struct s_1454427b0_36 {
    uint8_t _pad_0x0[137];
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[2];
    uint16_t f0x8c_16;
    uint8_t _pad_0x8e[2];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454427b0_36) == 161, "");

struct s_1400e9520_0;

void sub_1454427b0(struct s_1454427b0_0 *a1);

#ifdef __cplusplus
}
#endif
