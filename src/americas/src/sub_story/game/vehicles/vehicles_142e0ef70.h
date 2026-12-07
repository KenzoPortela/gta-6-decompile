#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e0ef70_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e0ef70_0) == 37, "");

struct s_142e0ef70_0;

void sub_142e0ef70(struct s_142e0ef70_0 *a1);

#ifdef __cplusplus
}
#endif
