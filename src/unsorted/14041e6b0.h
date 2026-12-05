#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14041e6b0_33 s_14005d3e0_42

struct s_14041e6b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e6b0_0) == 32, "");
struct s_14041e6b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e6b0_32) == 24, "");

struct s_14041e6b0_0;

uint128_t sub_14041e6b0(struct s_14041e6b0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
