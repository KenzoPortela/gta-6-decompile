#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14053b630_0 {
    uint8_t _pad_0x0[780];
    uint32_t f0x30c_32;
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053b630_0) == 788, "");

struct s_14053b630_0;

void sub_14053b630(struct s_14053b630_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
