#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453bb6f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bb6f0_0) == 6, "");

struct s_1453bb6f0_0;

void sub_1453bb6f0(struct s_1453bb6f0_0 *a1);

#ifdef __cplusplus
}
#endif
