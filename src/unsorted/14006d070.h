#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14006d070_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d070_32) == 124, "");
struct s_14006d0b0_0 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d0b0_0) == 200, "");

struct s_14006d0b0_0;

void *sub_14006d070(struct s_14006d0b0_0 *a1);
uint64_t sub_14006d0b0(struct s_14006d0b0_0 *a1);

#ifdef __cplusplus
}
#endif
