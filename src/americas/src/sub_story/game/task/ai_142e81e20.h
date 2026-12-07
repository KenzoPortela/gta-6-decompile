#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e81e20_16 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[3];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e81e20_16) == 32, "");

struct s_142e81e20_16;

struct s_142e81e20_16 *sub_142e81e20(void);

#ifdef __cplusplus
}
#endif
