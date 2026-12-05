#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ca4d20_32 s_1400016d0_33

struct s_140ca4d20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca4d20_0) == 100, "");

struct s_140ca4d20_0;

void sub_140ca4d20(struct s_140ca4d20_0 *a1);

#ifdef __cplusplus
}
#endif
