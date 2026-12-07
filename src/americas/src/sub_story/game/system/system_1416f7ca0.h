#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416f7ca0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[6168];
    uint64_t f0x1850_64;
    uint16_t f0x1858_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f7ca0_0) == 6234, "");

struct s_1416f7ca0_0;

struct s_1416f7ca0_0 *sub_1416f7ca0(struct s_1416f7ca0_0 *a1);

#ifdef __cplusplus
}
#endif
