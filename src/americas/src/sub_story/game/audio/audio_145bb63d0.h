#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bb63d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1024];
    uint32_t f0x408_32;
    uint32_t f0x40c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb63d0_0) == 1040, "");

struct s_145bb63d0_0;

struct s_145bb63d0_0 *sub_145bb63d0(struct s_145bb63d0_0 *a1);

#ifdef __cplusplus
}
#endif
