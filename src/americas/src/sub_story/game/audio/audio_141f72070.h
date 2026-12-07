#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f72070_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72070_0) == 30, "");

struct s_141f72070_0;

int32_t sub_141f72070(struct s_141f72070_0 *a1);

#ifdef __cplusplus
}
#endif
