#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150bae0_32 s_140fb7000_32

struct s_14150bae0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bae0_0) == 104, "");

struct s_14150bae0_0;

void sub_14150bae0(struct s_14150bae0_0 *a1);

#ifdef __cplusplus
}
#endif
