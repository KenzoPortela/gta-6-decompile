#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b79020_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b79020_1) == 36, "");

struct s_143b79020_1;

void sub_143b79020(uint64_t a1, struct s_143b79020_1 *a2);

#ifdef __cplusplus
}
#endif
