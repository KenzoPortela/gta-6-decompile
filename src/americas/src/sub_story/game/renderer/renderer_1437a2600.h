#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437a2600_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a2600_1) == 116, "");

struct s_1437a2600_1;

void sub_1437a2600(uint64_t a1, struct s_1437a2600_1 *a2);

#ifdef __cplusplus
}
#endif
