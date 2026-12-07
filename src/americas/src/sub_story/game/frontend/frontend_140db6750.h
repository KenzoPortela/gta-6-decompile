#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140db6750_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6750_0) == 97, "");

struct s_140db6750_0;

int8_t sub_140db6750(struct s_140db6750_0 *a1);

#ifdef __cplusplus
}
#endif
