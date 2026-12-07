#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408f6570_0 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6570_0) == 4256, "");

struct s_1408f6570_0;

void sub_1408f6570(struct s_1408f6570_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
