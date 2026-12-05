#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f99630_0 {
    uint8_t _pad_0x0[1312];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f99630_0) == 1320, "");

struct s_140f99630_0;

void sub_140f99630(struct s_140f99630_0 *a1);

#ifdef __cplusplus
}
#endif
