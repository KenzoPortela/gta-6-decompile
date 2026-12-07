#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b0b7f0_33 s_1408b8bd0_35

struct s_143b0b7f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[264];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0b7f0_0) == 368, "");
struct s_143b0b7f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0b7f0_32) == 24, "");

struct s_143b0b7f0_0;

float sub_143b0b7f0(struct s_143b0b7f0_0 *a1);

#ifdef __cplusplus
}
#endif
