#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c5d400_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5d400_0) == 176, "");

struct s_144c5d400_0;

int32_t sub_144c5d400(struct s_144c5d400_0 *a1);

#ifdef __cplusplus
}
#endif
