#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403c8030_0 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8030_0) == 400, "");

struct s_1403c8030_0;

int32_t sub_1403c8030(struct s_1403c8030_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
