#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456ad630_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ad630_0) == 40, "");

struct s_1456ad630_0;

void sub_1456ad630(struct s_1456ad630_0 *a1);

#ifdef __cplusplus
}
#endif
