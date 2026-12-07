#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440501c0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[48];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440501c0_16) == 76, "");

struct s_1440501c0_16;

struct s_1440501c0_16 *sub_1440501c0(void);

#ifdef __cplusplus
}
#endif
