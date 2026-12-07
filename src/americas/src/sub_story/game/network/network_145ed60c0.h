#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed60c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed60c0_0) == 88, "");

struct s_145ed60c0_0;

uint64_t sub_145ed60c0(struct s_145ed60c0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
