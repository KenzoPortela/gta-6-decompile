#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f1840_0 {
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f1840_0) == 441, "");

struct s_1400f1840_0;

int8_t sub_1400f1840(struct s_1400f1840_0 *a1);

#ifdef __cplusplus
}
#endif
