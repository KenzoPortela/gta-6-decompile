#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145be8c00_32 {
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be8c00_32) == 428, "");
struct s_145be8ee0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[80];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be8ee0_0) == 180, "");

struct class_1465ba440;
struct class_1466474c0;
struct s_145be8ee0_0;

struct s_145be8ee0_0 *sub_145be8ee0(struct s_145be8ee0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
