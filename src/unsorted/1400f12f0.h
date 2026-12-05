#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f12f0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f12f0_0) == 48, "");

struct s_1400f12f0_0;

uint64_t sub_1400f12f0(struct s_1400f12f0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
