#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b6a140_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2048];
    uint64_t f0x810_64;
    uint32_t f0x818_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6a140_0) == 2076, "");

struct s_145b6a140_0;

struct s_145b6a140_0 *sub_145b6a140(struct s_145b6a140_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
