#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141111230_32 s_140004ce0_1

struct s_141111230_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111230_0) == 16, "");

struct s_141111230_0;

int32_t sub_141111230(struct s_141111230_0 *a1);
int32_t sub_141111260(uint128_t a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
