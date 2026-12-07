#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416bd090_0 s_1416bd050_1

struct s_1416bd050_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[100];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bd050_1) == 157, "");

struct s_1416bd050_1;
struct s_1416bd050_1;

void sub_1416bd050(uint64_t a1, struct s_1416bd050_1 *a2);
uint128_t sub_1416bd090(struct s_1416bd090_0 *a1);

#ifdef __cplusplus
}
#endif
