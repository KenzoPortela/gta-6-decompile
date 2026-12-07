#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fcbb10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcbb10_0) == 56, "");
struct s_141fcbb10_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcbb10_1) == 76, "");

struct s_141fcbb10_0;
struct s_141fcbb10_1;

void sub_141fcbb10(struct s_141fcbb10_0 *a1, struct s_141fcbb10_1 *a2);

#ifdef __cplusplus
}
#endif
