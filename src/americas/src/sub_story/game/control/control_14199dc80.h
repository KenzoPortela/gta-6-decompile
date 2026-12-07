#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14199dc80_32 s_14012e780_1

struct s_14199dc80_0 {
    uint8_t _pad_0x0[5180];
    uint32_t f0x143c_32;
    uint64_t f0x1440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199dc80_0) == 5192, "");

struct s_14199dc80_0;

void sub_14199dc80(struct s_14199dc80_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
