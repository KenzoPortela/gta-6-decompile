#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14072fa80_0 {
    uint8_t _pad_0x0[172048];
    uint64_t f0x2a010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fa80_0) == 172056, "");

struct s_14072fa80_0;

void sub_14072fa80(struct s_14072fa80_0 *a1);

#ifdef __cplusplus
}
#endif
