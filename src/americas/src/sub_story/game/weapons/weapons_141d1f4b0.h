#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d1f4b0_32 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[8];
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1f4b0_32) == 697, "");

int32_t sub_141d1f4b0(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
