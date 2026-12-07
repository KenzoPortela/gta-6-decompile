#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c48a30_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c48a30_32) == 157, "");

uint64_t sub_144c48a30(void *a1);

#ifdef __cplusplus
}
#endif
