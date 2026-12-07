#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143f0b340_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f0b340_0) == 32, "");

struct s_143f0b340_0;

void sub_143f0b340(struct s_143f0b340_0 *a1);

#ifdef __cplusplus
}
#endif
