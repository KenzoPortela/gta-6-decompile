#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c971c0_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[144];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[168];
    uint32_t f0x218_32;
    uint8_t f0x21c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c971c0_0) == 541, "");

struct s_143c971c0_0;

void sub_143c971c0(struct s_143c971c0_0 *a1);

#ifdef __cplusplus
}
#endif
