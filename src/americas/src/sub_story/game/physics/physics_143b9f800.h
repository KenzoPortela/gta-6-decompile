#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b9f800_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9f800_1) == 76, "");
struct s_143b9f8c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9f8c0_0) == 60, "");

struct s_143b9f800_1;
struct s_143b9f8c0_0;

void sub_143b9f800(uint64_t a1, struct s_143b9f800_1 *a2);
void sub_143b9f8c0(struct s_143b9f8c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
