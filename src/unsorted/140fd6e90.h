#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fd6e90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6e90_0) == 36, "");

struct s_140fd6e90_0;

struct s_140fd6e90_0 *sub_140fd6e90(struct s_140fd6e90_0 *a1);

#ifdef __cplusplus
}
#endif
