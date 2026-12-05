#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee8730_0 s_1400016d0_33
#define s_140ee8730_33 s_14002cd70_0

struct s_140ee8730_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[104];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[7];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[7];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[4];
    uint8_t f0x134_8;
    uint8_t f0x135_8;
    uint8_t f0x136_8;
    uint8_t f0x137_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee8730_32) == 312, "");

struct s_1400016d0_33;

uint64_t sub_140ee8730(struct s_140ee8730_0 *a1);

#ifdef __cplusplus
}
#endif
