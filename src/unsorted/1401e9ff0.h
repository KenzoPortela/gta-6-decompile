#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401e9ff0_0 {
    uint8_t _pad_0x0[32000];
    uint32_t f0x7d00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e9ff0_0) == 32004, "");

struct s_1401e9ff0_0;

void sub_1401e9ff0(struct s_1401e9ff0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
