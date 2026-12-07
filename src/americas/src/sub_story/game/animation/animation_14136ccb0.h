#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14136ccc0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ccc0_0) == 68, "");

struct s_14136ccc0_0;

void sub_14136ccb0(uint64_t a1, struct s_14136ccc0_0 *a2);
struct s_14136ccc0_0 *sub_14136ccc0(struct s_14136ccc0_0 *a1);

#ifdef __cplusplus
}
#endif
