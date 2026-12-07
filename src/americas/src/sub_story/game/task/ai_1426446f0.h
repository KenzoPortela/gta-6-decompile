#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426446f0_16 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426446f0_16) == 52, "");

struct s_1426446f0_16;

struct s_1426446f0_16 *sub_1426446f0(void);

#ifdef __cplusplus
}
#endif
