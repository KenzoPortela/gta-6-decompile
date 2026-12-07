#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454328a0_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454328a0_0) == 252, "");

struct s_1454328a0_0;

int32_t sub_1454328a0(struct s_1454328a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
