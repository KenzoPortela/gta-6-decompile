#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418abb50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abb50_0) == 100, "");

struct s_1418abb50_0;

extern const uint8_t g_14669fc80[];

struct s_1418abb50_0 *sub_1418abb50(struct s_1418abb50_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
