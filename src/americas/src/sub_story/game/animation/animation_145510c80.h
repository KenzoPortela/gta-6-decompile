#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145510c80_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1352];
    uint8_t f0x560_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145510c80_0) == 1377, "");

struct s_145510c80_0;

void sub_145510c80(struct s_145510c80_0 *a1);

#ifdef __cplusplus
}
#endif
