#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b89b60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89b60_0) == 24, "");

struct s_140b89b60_0;

void sub_140b89b60(struct s_140b89b60_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
