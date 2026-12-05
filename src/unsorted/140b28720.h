#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b28720_32 s_140990d60_32

struct s_140b28720_0 {
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b28720_0) == 680, "");

struct s_140b28720_0;

void sub_140b28720(struct s_140b28720_0 *a1);

#ifdef __cplusplus
}
#endif
