#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b7d780_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[2];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[41];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7d780_0) == 113, "");

struct s_142b7d780_0;

void sub_142b7d780(struct s_142b7d780_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
