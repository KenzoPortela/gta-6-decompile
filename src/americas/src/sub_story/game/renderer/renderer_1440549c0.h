#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440549c0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440549c0_16) == 28, "");

struct s_1440549c0_16;

struct s_1440549c0_16 *sub_1440549c0(void);

#ifdef __cplusplus
}
#endif
