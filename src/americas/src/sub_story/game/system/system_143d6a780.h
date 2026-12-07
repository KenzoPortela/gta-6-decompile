#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d6a780_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2484];
    uint32_t f0x9c4_32;
    uint64_t f0x9c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6a780_0) == 2512, "");

struct s_143d6a780_0;

void sub_143d6a780(struct s_143d6a780_0 *a1);

#ifdef __cplusplus
}
#endif
