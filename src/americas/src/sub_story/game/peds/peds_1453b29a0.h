#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b29a0_0 s_140745c30_0

struct s_1453b29a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b29a0_32) == 76, "");

struct s_140745c30_0;

void sub_1453b29a0(struct s_1453b29a0_0 *a1);

#ifdef __cplusplus
}
#endif
