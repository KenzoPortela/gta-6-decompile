#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141037360_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[8];
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037360_0) == 12, "");

struct s_141037360_0;

struct s_141037360_0 *sub_141037360(struct s_141037360_0 *a1);

#ifdef __cplusplus
}
#endif
