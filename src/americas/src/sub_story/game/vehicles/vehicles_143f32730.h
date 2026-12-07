#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143f32730_32 {
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f32730_32) == 1168, "");

int8_t sub_143f32730(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
