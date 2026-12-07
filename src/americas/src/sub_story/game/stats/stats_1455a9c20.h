#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a9c20_32 s_140025f40_2

struct s_1455a9c20_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[38];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a9c20_0) == 112, "");

struct s_1455a9c20_0;

float sub_1455a9c20(struct s_1455a9c20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
