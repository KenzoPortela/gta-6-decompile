#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401cb250_0 s_1400552e0_1
#define s_1401cb250_34 s_14006e3c0_1

struct s_1401cb250_32 {
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cb250_32) == 760, "");
struct s_1401cb250_33 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cb250_33) == 64, "");

struct s_1400552e0_1;

uint64_t sub_1401cb250(struct s_1401cb250_0 *a1);
int8_t sub_1401cb450(uint8_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
