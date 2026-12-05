#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14078c060_2 s_1400016d0_33

struct s_14078c060_1 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[11];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[49];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c060_1) == 242, "");
struct s_14078c060_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c060_32) == 40, "");
#define s_14078c060_33 class_1463e5de0

struct s_14078c060_1;
struct s_1400016d0_33;

int8_t sub_14078c050(uint32_t a1, struct s_14078c060_1 *a2);
int8_t sub_14078c060(uint32_t a1, struct s_14078c060_1 *a2, struct s_14078c060_2 *a3);
void *sub_14078c270(void *a1);

#ifdef __cplusplus
}
#endif
