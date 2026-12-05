#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404e16d0_0 {
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[80];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e16d0_0) == 257, "");

struct s_1404e16d0_0;

float sub_1404e16d0(struct s_1404e16d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
