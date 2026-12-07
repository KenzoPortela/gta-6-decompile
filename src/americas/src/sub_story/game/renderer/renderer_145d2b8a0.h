#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d2b8a0_0 s_1405a6a00_1

struct s_145d2b8a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[388];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d2b8a0_32) == 408, "");

struct s_1405a6a00_1;

void sub_145d2b8a0(struct s_145d2b8a0_0 *a1);

#ifdef __cplusplus
}
#endif
