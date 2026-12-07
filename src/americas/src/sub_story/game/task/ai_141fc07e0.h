#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fc07e0_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[47];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc07e0_0) == 53, "");

struct s_141fc07e0_0;

uint64_t sub_141fc07e0(struct s_141fc07e0_0 *a1);

#ifdef __cplusplus
}
#endif
