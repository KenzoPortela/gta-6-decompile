#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420a2a10_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a2a10_0) == 12, "");

struct s_1420a2a10_0;

int32_t sub_1420a2a10(struct s_1420a2a10_0 *a1);

#ifdef __cplusplus
}
#endif
