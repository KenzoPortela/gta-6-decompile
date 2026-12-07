#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14179cce0_0 {
    uint8_t _pad_0x0[14020];
    uint64_t f0x36c4_64;
    uint32_t f0x36cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179cce0_0) == 14032, "");

struct s_14179cce0_0;

void sub_14179ccb0(void *a1);
void sub_14179cce0(struct s_14179cce0_0 *a1);

#ifdef __cplusplus
}
#endif
