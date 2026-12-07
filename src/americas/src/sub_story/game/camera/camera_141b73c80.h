#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b73c80_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[56];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b73c80_0) == 84, "");

struct s_141b73c80_0;

uint64_t sub_141b73c80(struct s_141b73c80_0 *a1);

#ifdef __cplusplus
}
#endif
