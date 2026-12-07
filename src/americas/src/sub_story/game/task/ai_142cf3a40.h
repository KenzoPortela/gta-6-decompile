#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142cf3a40_0 {
    uint8_t _pad_0x0[8320];
    uint32_t f0x2080_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf3a40_0) == 8324, "");

struct s_142cf3a40_0;

void *sub_142cf3a40(struct s_142cf3a40_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
