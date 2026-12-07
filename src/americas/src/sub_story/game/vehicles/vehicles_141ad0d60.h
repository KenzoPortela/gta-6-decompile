#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad0d60_2 s_1406b03a0_2

struct s_141ad0d60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad0d60_0) == 56, "");

struct s_141ad0d60_0;
struct s_1406b03a0_2;

void sub_141ad0d60(struct s_141ad0d60_0 *a1, uint32_t a2, struct s_141ad0d60_2 *a3);

#ifdef __cplusplus
}
#endif
