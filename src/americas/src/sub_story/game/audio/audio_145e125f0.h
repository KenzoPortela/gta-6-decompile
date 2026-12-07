#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e125f0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e125f0_0) == 224, "");

struct s_145e125f0_0;

uint64_t sub_145e125f0(struct s_145e125f0_0 *a1);

#ifdef __cplusplus
}
#endif
