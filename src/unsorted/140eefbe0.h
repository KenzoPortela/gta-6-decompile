#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140eefbe0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint64_t f0xe_64;
    uint16_t f0x16_16;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eefbe0_0) == 44, "");

struct s_140eefbe0_0;

struct s_140eefbe0_0 *sub_140eefbe0(struct s_140eefbe0_0 *a1);

#ifdef __cplusplus
}
#endif
