#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411daaa0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[19];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411daaa0_0) == 25, "");

struct s_1411daaa0_0;

struct s_1411daaa0_0 *sub_1411daaa0(struct s_1411daaa0_0 *a1);

#ifdef __cplusplus
}
#endif
