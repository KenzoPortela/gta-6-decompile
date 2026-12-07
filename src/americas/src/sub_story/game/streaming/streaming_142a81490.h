#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a81490_0 {
    uint8_t _pad_0x0[5136];
    uint32_t f0x1410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a81490_0) == 5140, "");

struct s_142a81490_0;

void sub_142a81490(struct s_142a81490_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
