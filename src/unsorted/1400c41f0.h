#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400c41f0_0 {
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c41f0_0) == 472, "");

struct s_1400c41f0_0;

uint32_t sub_1400c41f0(struct s_1400c41f0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
