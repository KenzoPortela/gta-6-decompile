#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140091f10_32 {
    uint8_t _pad_0x0[2208];
    uint32_t f0x8a0_32;
    uint8_t f0x8a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140091f10_32) == 2213, "");

int8_t sub_140091f10(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
