#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14050c3c0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[33];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050c3c0_32) == 66, "");

int8_t sub_14050c3c0(uint16_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
