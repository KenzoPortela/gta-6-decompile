#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440fc010_0 {
    uint8_t _pad_0x0[3168];
    uint64_t f0xc60_64;
    uint8_t _pad_0xc68[32];
    uint64_t f0xc88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fc010_0) == 3216, "");

struct s_1440fc010_0;

uint64_t sub_1440fc010(struct s_1440fc010_0 *a1);

#ifdef __cplusplus
}
#endif
