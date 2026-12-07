#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145229680_32 s_14001b020_1

struct s_145229680_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145229680_0) == 56, "");

struct s_145229680_0;

uint64_t sub_145229680(struct s_145229680_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
