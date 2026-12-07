#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e831e0_32 s_140001550_32
#define s_141e831e0_33 s_140054df0_33

struct s_141e831e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e831e0_0) == 41, "");

struct s_141e831e0_0;

void sub_141e831e0(struct s_141e831e0_0 *a1);

#ifdef __cplusplus
}
#endif
