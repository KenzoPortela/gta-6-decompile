#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143141940_0 s_14046d820_33

struct s_143141940_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143141940_32) == 40, "");

struct s_14046d820_33;

void sub_143141940(struct s_143141940_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
