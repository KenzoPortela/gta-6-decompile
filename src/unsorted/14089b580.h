#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14089b5d0_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089b5d0_0) == 308, "");

struct s_14089b5d0_0;

void sub_14089b580(uint32_t a1, struct s_14089b5d0_0 *a2, uint128_t a3);
void sub_14089b5d0(struct s_14089b5d0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
