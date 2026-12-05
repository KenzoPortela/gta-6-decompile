#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401294b0_1 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401294b0_1) == 400, "");

struct s_1401294b0_1;

void sub_1401294b0(void *a1, struct s_1401294b0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
