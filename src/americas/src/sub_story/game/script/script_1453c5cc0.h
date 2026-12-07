#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453c5cc0_0 {
    uint8_t _pad_0x0[532];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[1088];
    uint8_t f0x660_8;
    uint8_t _pad_0x661[367];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c5cc0_0) == 2008, "");

struct s_1453c5cc0_0;

void sub_1453c5cc0(struct s_1453c5cc0_0 *a1);

#ifdef __cplusplus
}
#endif
