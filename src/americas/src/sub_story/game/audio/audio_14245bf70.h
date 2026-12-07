#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14245bf70_0 {
    uint8_t _pad_0x0[912];
    uint32_t f0x390_32;
    uint8_t _pad_0x394[28];
    uint32_t f0x3b0_32;
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245bf70_0) == 956, "");

struct s_14245bf70_0;

void sub_14245bf70(struct s_14245bf70_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
