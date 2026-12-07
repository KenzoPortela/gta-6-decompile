#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140872980_1 s_1400016d0_33

struct s_142971240_0 {
    uint8_t _pad_0x0[6024];
    uint32_t f0x1788_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142971240_0) == 6028, "");

struct s_1400016d0_33;
struct s_142971240_0;

void sub_142971240(struct s_142971240_0 *a1, struct s_140872980_1 *a2);

#ifdef __cplusplus
}
#endif
