#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b6da20_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6da20_0) == 184, "");

struct s_143b6da20_0;

float sub_143b6da20(struct s_143b6da20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
