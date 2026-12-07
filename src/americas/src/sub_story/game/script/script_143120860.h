#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143120860_0 {
    uint8_t _pad_0x0[7344];
    uint32_t f0x1cb0_32;
    uint8_t _pad_0x1cb4[4];
    uint8_t f0x1cb8_8;
    uint8_t f0x1cb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143120860_0) == 7354, "");

struct s_143120860_0;

int32_t sub_143120860(struct s_143120860_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
