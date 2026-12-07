#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409a3120_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a3120_0) == 48, "");

struct s_1409a3120_0;

void sub_1409a3120(struct s_1409a3120_0 *a1);

#ifdef __cplusplus
}
#endif
