#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a46bd0_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[3];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a46bd0_16) == 48, "");

struct s_142a46bd0_16;

struct s_142a46bd0_16 *sub_142a46bd0(void);

#ifdef __cplusplus
}
#endif
