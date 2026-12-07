#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ba0460_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[36];
    uint64_t f0x5c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba0460_16) == 100, "");

struct s_143ba0460_16;

struct s_143ba0460_16 *sub_143ba0460(void);

#ifdef __cplusplus
}
#endif
