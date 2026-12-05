#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403def90_0 {
    uint8_t _pad_0x0[1960];
    uint32_t f0x7a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403def90_0) == 1964, "");

struct s_1403def90_0;

void sub_1403def90(struct s_1403def90_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
