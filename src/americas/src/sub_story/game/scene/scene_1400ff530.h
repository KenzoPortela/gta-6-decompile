#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400ff530_0 {
    uint8_t _pad_0x0[2916];
    uint32_t f0xb64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ff530_0) == 2920, "");

struct s_1400ff530_0;

void sub_1400ff530(struct s_1400ff530_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
