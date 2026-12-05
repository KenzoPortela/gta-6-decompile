#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c9eb0_32 s_14002e3c0_35

struct s_1407c9eb0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9eb0_0) == 40, "");

struct s_1407c9eb0_0;

int32_t sub_1407c9eb0(struct s_1407c9eb0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
