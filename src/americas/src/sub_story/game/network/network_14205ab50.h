#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205ab50_32 s_14079f860_32

struct s_14205ab50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[208];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205ab50_0) == 240, "");

struct s_14205ab50_0;

void sub_14205ab50(struct s_14205ab50_0 *a1);

#ifdef __cplusplus
}
#endif
