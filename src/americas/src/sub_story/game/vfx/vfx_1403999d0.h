#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403999f0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[209];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403999f0_0) == 302, "");

struct s_1403999f0_0;

void sub_1403999d0(void *a1, uint128_t a2);
void sub_1403999e0(void *a1, uint128_t a2);
void sub_1403999f0(struct s_1403999f0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
