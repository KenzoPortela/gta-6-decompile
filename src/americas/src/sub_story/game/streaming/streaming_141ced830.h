#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ced830_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ced830_1) == 273, "");

struct s_141ced830_1;

void sub_141ced830(void *a1, struct s_141ced830_1 *a2);

#ifdef __cplusplus
}
#endif
