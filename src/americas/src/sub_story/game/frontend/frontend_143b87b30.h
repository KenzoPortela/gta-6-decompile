#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b87b30_3 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b87b30_3) == 228, "");

struct s_143b87b30_3;

void sub_143b87b30(void *a1, int64_t a2, uint64_t a3, struct s_143b87b30_3 *a4);

#ifdef __cplusplus
}
#endif
