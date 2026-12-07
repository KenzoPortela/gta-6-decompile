#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425cc3b0_1 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425cc3b0_1) == 288, "");

struct s_1425cc3b0_1;

void sub_1425cc3b0(uint64_t a1, struct s_1425cc3b0_1 *a2);

#ifdef __cplusplus
}
#endif
