#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415bb940_0 s_14154de70_1

struct s_1415bb9b0_0 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bb9b0_0) == 512, "");

struct s_14154de70_1;
struct s_1415bb9b0_0;

void sub_1415bb940(struct s_1415bb940_0 *a1);
void sub_1415bb9b0(struct s_1415bb9b0_0 *a1);

#ifdef __cplusplus
}
#endif
