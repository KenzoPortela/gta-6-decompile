#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141db4170_0 s_140241810_32
#define s_141db4170_32 s_140080c20_0

struct s_141db4170_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db4170_33) == 24, "");

struct s_140241810_32;

void sub_141db4170(struct s_141db4170_0 *a1, fn_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
