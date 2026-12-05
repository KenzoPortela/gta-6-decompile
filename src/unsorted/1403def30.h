#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403def30_0 {
    uint8_t _pad_0x0[1972];
    uint32_t f0x7b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403def30_0) == 1976, "");

struct s_1403def30_0;

void sub_1403def30(struct s_1403def30_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
