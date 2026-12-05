#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14062ebd0_32 {
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062ebd0_32) == 456, "");

float sub_14062ebd0(uint32_t a1);

#ifdef __cplusplus
}
#endif
