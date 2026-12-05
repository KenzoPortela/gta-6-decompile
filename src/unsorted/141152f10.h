#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141152f10_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141152f10_0) == 40, "");

struct s_141152f10_0;

struct s_141152f10_0 *sub_141152f10(struct s_141152f10_0 *a1);

#ifdef __cplusplus
}
#endif
