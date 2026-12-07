#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143348400_0 s_1415b81c0_32

struct s_143348400_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143348400_32) == 48, "");

struct s_1415b81c0_32;

__regs_t sub_143348400(struct s_143348400_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
