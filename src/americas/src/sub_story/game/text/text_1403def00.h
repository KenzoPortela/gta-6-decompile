#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403def00_0 {
    uint8_t _pad_0x0[1884];
    uint32_t f0x75c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403def00_0) == 1888, "");

struct s_1403def00_0;

void sub_1403def00(struct s_1403def00_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
