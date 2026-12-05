#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14096a420_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[18];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a420_0) == 28, "");

struct s_14096a420_0;

uint128_t sub_14096a420(struct s_14096a420_0 *a1);

#ifdef __cplusplus
}
#endif
