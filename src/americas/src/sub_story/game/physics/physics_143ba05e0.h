#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ba05e0_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[36];
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba05e0_16) == 76, "");

struct s_143ba05e0_16;

struct s_143ba05e0_16 *sub_143ba05e0(void);

#ifdef __cplusplus
}
#endif
