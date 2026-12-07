#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d478b0_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d478b0_0) == 164, "");

struct s_143d478b0_0;

void sub_143d478b0(struct s_143d478b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
