#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14063a130_0 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[2];
    uint16_t f0x11e_16;
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063a130_0) == 289, "");

struct s_14063a130_0;

int8_t sub_14063a130(struct s_14063a130_0 *a1);

#ifdef __cplusplus
}
#endif
