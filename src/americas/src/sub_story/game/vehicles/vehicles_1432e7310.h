#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432e7310_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e7310_0) == 48, "");

struct s_1432e7310_0;

int32_t sub_1432e7310(struct s_1432e7310_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
