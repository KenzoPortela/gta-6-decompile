#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403df020_0 {
    uint8_t _pad_0x0[1820];
    uint32_t f0x71c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403df020_0) == 1824, "");

struct s_1403df020_0;

void sub_1403df020(struct s_1403df020_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
