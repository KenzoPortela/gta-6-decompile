#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c95ee0_0 {
    uint8_t _pad_0x0[5728];
    uint32_t f0x1660_32;
    uint8_t _pad_0x1664[164];
    uint32_t f0x1708_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c95ee0_0) == 5900, "");

struct s_143c95ee0_0;

void sub_143c95ee0(struct s_143c95ee0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
