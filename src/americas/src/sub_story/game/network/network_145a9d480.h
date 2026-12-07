#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9d480_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9d480_0) == 44, "");

struct s_145a9d480_0;

struct s_145a9d480_0 *sub_145a9d480(struct s_145a9d480_0 *a1);

#ifdef __cplusplus
}
#endif
