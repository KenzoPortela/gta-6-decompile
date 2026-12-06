#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14408f020_0 s_1400525e0_35

struct s_1400044d0_16 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400044d0_16) == 12, "");

struct s_1400044d0_16;
struct s_1400525e0_35;

struct s_1400044d0_16 *sub_1400044d0(struct s_14408f020_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
