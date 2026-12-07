#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b68800_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b68800_0) == 25, "");

struct s_141b68800_0;

struct s_141b68800_0 *sub_141b68800(struct s_141b68800_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
