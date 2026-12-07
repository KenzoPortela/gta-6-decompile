#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d12d0_32 s_1400525e0_33

struct s_1405d12d0_33 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d12d0_33) == 48, "");

void *sub_1405d12d0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
