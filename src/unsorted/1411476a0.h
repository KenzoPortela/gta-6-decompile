#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411476d0_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411476d0_0) == 160, "");

struct s_1411476d0_0;

int32_t sub_1411476a0(struct s_1411476d0_0 *a1);
int32_t sub_1411476c0(struct s_1411476d0_0 *a1);
int32_t sub_1411476d0(struct s_1411476d0_0 *a1);

#ifdef __cplusplus
}
#endif
