#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140acb390_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[672];
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb390_0) == 689, "");

struct s_140acb390_0;

void sub_140acb390(struct s_140acb390_0 *a1);

#ifdef __cplusplus
}
#endif
