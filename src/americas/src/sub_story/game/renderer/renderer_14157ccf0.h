#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157ccf0_0 s_140380920_0
#define s_14157ccf0_32 s_140001440_34
#define s_14157ccf0_33 s_140001440_34
#define s_14157ccf0_35 s_1400d0d50_35

struct s_14157ccf0_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ccf0_34) == 2352, "");

struct s_140380920_0;

uint128_t sub_14157ccf0(struct s_14157ccf0_0 *a1);

#ifdef __cplusplus
}
#endif
