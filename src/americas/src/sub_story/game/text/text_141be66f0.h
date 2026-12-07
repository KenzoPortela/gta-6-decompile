#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be6750_1 s_1400016d0_33
#define s_141be6750_32 s_1400ca9a0_35

struct s_141be66f0_0 {
    uint8_t _pad_0x0[5424];
    uint64_t f0x1530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be66f0_0) == 5432, "");

struct s_141be66f0_0;
struct s_1400016d0_33;

void sub_141be66f0(struct s_141be66f0_0 *a1, struct s_141be6750_1 *a2);
void sub_141be6750(void *a1, struct s_141be6750_1 *a2);

#ifdef __cplusplus
}
#endif
