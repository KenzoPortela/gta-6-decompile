#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452bfb50_0 s_14004cfa0_32

struct s_1402a45c0_1 {
    uint8_t _pad_0x0[364];
    uint8_t f0x16c_8;
    uint8_t _pad_0x16d[4259];
    uint64_t f0x1210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a45c0_1) == 4632, "");

struct s_1402a45c0_1;
struct s_14004cfa0_32;

void sub_1402a45b0(uint64_t a1, struct s_1452bfb50_0 *a2, struct s_1402a45c0_1 *a3);
void sub_1402a45c0(struct s_1452bfb50_0 *a1, struct s_1402a45c0_1 *a2);

#ifdef __cplusplus
}
#endif
