#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f2bc50_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[15];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f2bc50_0) == 37, "");

struct s_145f2bc50_0;

void sub_145f2bc50(struct s_145f2bc50_0 *a1);

#ifdef __cplusplus
}
#endif
