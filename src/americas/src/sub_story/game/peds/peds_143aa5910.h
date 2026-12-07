#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143aa5910_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[22];
    uint16_t f0xf6_16;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa5910_0) == 252, "");

struct s_143aa5910_0;

int8_t sub_143aa5910(struct s_143aa5910_0 *a1);

#ifdef __cplusplus
}
#endif
