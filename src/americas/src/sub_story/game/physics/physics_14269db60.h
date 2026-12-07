#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14269db60_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269db60_2) == 104, "");

struct s_14269db60_2;

void sub_14269db60(int32_t a1, void *a2, struct s_14269db60_2 *a3);

#ifdef __cplusplus
}
#endif
