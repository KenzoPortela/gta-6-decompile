#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143be35a0_32 s_1403c7870_0

struct s_143be35a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be35a0_0) == 56, "");

struct s_143be35a0_0;

int8_t sub_143be35a0(struct s_143be35a0_0 *a1);

#ifdef __cplusplus
}
#endif
