#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402ea7c0_32 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[4];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ea7c0_32) == 333, "");

int8_t sub_1402ea7c0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
