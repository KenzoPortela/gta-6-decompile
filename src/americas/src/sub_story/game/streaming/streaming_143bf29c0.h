#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bf29c0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[136];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf29c0_0) == 192, "");

struct s_143bf29c0_0;

void sub_143bf29c0(struct s_143bf29c0_0 *a1);

#ifdef __cplusplus
}
#endif
