#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403df110_0 {
    uint8_t _pad_0x0[1804];
    uint32_t f0x70c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403df110_0) == 1808, "");

struct s_1403df110_0;

void sub_1403df110(struct s_1403df110_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
