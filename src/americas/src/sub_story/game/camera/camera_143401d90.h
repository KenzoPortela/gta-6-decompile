#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143401d90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143401d90_0) == 18, "");

struct s_143401d90_0;

struct s_143401d90_0 *sub_143401d90(struct s_143401d90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
