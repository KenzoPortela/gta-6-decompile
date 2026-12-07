#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a05030_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a05030_1) == 112, "");

struct s_143a05030_1;

int8_t sub_143a05030(void *a1, struct s_143a05030_1 *a2);

#ifdef __cplusplus
}
#endif
