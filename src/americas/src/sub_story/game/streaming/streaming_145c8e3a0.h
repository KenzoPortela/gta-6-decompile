#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c8e3a0_33 s_140026960_0

struct s_145c8e3a0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c8e3a0_32) == 140, "");

void sub_145c8e3a0(void);

#ifdef __cplusplus
}
#endif
