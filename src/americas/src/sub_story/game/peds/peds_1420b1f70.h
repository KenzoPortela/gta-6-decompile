#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b1f70_32 s_14000b5b0_33

struct s_1420b1f70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3924];
    uint32_t f0xf64_32;
    uint64_t f0xf68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b1f70_0) == 3952, "");

struct s_1420b1f70_0;

void sub_1420b1f70(struct s_1420b1f70_0 *a1);

#ifdef __cplusplus
}
#endif
