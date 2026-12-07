#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14005b6a0_0 {
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b6a0_0) == 528, "");

struct s_14005b6a0_0;

int8_t sub_14005b6a0(struct s_14005b6a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
