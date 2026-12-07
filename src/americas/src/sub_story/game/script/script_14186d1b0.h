#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14186d1c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186d1c0_0) == 100, "");

struct s_14186d1c0_0;

void sub_14186d1b0(uint64_t a1, struct s_14186d1c0_0 *a2);
struct s_14186d1c0_0 *sub_14186d1c0(struct s_14186d1c0_0 *a1);

#ifdef __cplusplus
}
#endif
