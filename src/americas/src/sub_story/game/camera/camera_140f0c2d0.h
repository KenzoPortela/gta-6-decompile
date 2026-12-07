#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f0c2d0_33 s_140ec0700_32

struct s_140f0c2d0_32 {
    uint8_t _pad_0x0[1168];
    uint64_t f0x490_64;
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c2d0_32) == 1184, "");

uint64_t sub_140f0c2d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
