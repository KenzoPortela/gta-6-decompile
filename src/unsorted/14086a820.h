#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14086a820_32 s_14002cb00_32

struct s_14086a820_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086a820_0) == 16, "");

struct s_14086a820_0;

void sub_14086a820(struct s_14086a820_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
