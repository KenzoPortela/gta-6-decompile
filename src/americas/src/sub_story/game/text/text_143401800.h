#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143401800_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[344];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143401800_0) == 356, "");

struct s_143401800_0;

int8_t sub_143401800(struct s_143401800_0 *a1, void *a2);
int8_t sub_143401860(int32_t a1);

#ifdef __cplusplus
}
#endif
