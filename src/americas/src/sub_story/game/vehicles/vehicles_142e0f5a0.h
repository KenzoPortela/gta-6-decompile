#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e0f5a0_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[19];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e0f5a0_16) == 32, "");

struct s_142e0f5a0_16;

struct s_142e0f5a0_16 *sub_142e0f5a0(void);

#ifdef __cplusplus
}
#endif
