#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142158e14_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142158e14_0) == 16, "");

struct s_142158e14_0;

int32_t sub_142158e14(struct s_142158e14_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
