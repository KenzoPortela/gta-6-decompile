#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144be6710_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be6710_32) == 88, "");

void sub_144be6710(void *a1);

#ifdef __cplusplus
}
#endif
