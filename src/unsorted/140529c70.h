#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140529c70_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529c70_0) == 25, "");

struct s_140529c70_0;

struct s_140529c70_0 *sub_140529c70(struct s_140529c70_0 *a1);

#ifdef __cplusplus
}
#endif
