#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f76070_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[1];
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f76070_0) == 226, "");

struct s_141f76070_0;

void sub_141f76070(struct s_141f76070_0 *a1);

#ifdef __cplusplus
}
#endif
