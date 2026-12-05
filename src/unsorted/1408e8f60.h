#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408e8f60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[68];
    uint64_t f0x5c_64;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e8f60_0) == 112, "");

struct s_1408e8f60_0;

struct s_1408e8f60_0 *sub_1408e8f60(struct s_1408e8f60_0 *a1);

#ifdef __cplusplus
}
#endif
