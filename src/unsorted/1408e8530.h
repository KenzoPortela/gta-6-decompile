#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408e8530_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e8530_32) == 8, "");

void sub_1408e8530(void *a1);
int32_t sub_1408e88f0(uint8_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
