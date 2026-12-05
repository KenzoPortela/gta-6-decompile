#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140be4de0_32 {
    uint8_t _pad_0x0[1608];
    uint32_t f0x648_32;
    uint32_t f0x64c_32;
    uint8_t _pad_0x650[60];
    uint32_t f0x68c_32;
    uint32_t f0x690_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be4de0_32) == 1684, "");

void sub_140be4de0(uint32_t a1);

#ifdef __cplusplus
}
#endif
