#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143f32b90_32 {
    uint8_t _pad_0x0[992];
    uint64_t f0x3e0_64;
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f32b90_32) == 1008, "");

int8_t sub_143f32b90(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
