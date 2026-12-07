#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14582ea00_0 {
    uint8_t _pad_0x0[3276];
    uint32_t f0xccc_32;
    uint64_t f0xcd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582ea00_0) == 3288, "");

struct s_14582ea00_0;

void sub_14582e9e0(uint64_t a1, struct s_14582ea00_0 *a2);
void sub_14582ea00(struct s_14582ea00_0 *a1);

#ifdef __cplusplus
}
#endif
