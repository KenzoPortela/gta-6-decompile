#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14259fb30_0 {
    uint8_t _pad_0x0[57200];
    uint64_t f0xdf70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14259fb30_0) == 57208, "");

struct s_14259fb30_0;

uint128_t sub_14259fb30(struct s_14259fb30_0 *a1);

#ifdef __cplusplus
}
#endif
