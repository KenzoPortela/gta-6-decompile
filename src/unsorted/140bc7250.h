#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bc7250_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[576];
    union { uint32_t f0x250_32; float f0x250_f32; };
    union { uint32_t f0x254_32; float f0x254_f32; };
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7250_0) == 604, "");

struct s_140bc7250_0;

void sub_140bc7250(struct s_140bc7250_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
