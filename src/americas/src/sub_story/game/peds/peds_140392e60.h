#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140392e60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[63];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392e60_0) == 96, "");

struct s_140392e60_0;

void sub_140392e60(struct s_140392e60_0 *a1);

#ifdef __cplusplus
}
#endif
