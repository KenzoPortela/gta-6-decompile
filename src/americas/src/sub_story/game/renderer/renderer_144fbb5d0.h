#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144fbb5d0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[18];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbb5d0_0) == 76, "");

struct s_144fbb5d0_0;

void sub_144fbb5d0(struct s_144fbb5d0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
