#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143996c10_32 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143996c10_32) == 200, "");

void sub_143996c10(void *a1);

#ifdef __cplusplus
}
#endif
