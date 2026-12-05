#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140468d60_0 {
    uint8_t _pad_0x0[944];
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468d60_0) == 960, "");

struct s_140468d60_0;

void sub_140468d60(struct s_140468d60_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
