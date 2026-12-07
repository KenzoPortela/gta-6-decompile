#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140117ee0_0 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117ee0_0) == 352, "");

struct s_140117ee0_0;

void sub_140117ee0(struct s_140117ee0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
