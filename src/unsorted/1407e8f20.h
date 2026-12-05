#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407e8f20_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e8f20_0) == 184, "");

struct s_1407e8f20_0;

void sub_1407e8f20(struct s_1407e8f20_0 *a1);

#ifdef __cplusplus
}
#endif
