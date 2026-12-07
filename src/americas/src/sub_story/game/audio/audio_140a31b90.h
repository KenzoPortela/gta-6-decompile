#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a31b90_0 s_1400016d0_33

struct s_140a31b90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a31b90_32) == 120, "");

struct s_1400016d0_33;

void *sub_140a31b90(struct s_140a31b90_0 *a1);

#ifdef __cplusplus
}
#endif
