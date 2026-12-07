#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142cf7010_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf7010_0) == 16, "");

struct s_142cf7010_0;

uint64_t sub_142cf7010(struct s_142cf7010_0 *a1);

#ifdef __cplusplus
}
#endif
