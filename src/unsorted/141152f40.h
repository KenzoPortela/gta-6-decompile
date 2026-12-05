#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141152f40_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141152f40_0) == 36, "");

struct s_141152f40_0;

struct s_141152f40_0 *sub_141152f40(struct s_141152f40_0 *a1);

#ifdef __cplusplus
}
#endif
