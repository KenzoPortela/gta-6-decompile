#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e51680_0 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e51680_0) == 84, "");

struct s_143e51680_0;

struct s_143e51680_0 *sub_143e51680(struct s_143e51680_0 *a1);

#ifdef __cplusplus
}
#endif
