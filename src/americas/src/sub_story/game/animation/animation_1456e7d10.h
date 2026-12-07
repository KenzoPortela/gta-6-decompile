#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456e7d10_32 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e7d10_32) == 428, "");

struct s_1450cc2d0_0;

uint64_t sub_1456e7d10(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1450cc2d0_0 *a4);

#ifdef __cplusplus
}
#endif
