#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b6e330_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[55];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6e330_0) == 76, "");

struct s_142b6e330_0;

float sub_142b6e330(struct s_142b6e330_0 *a1);

#ifdef __cplusplus
}
#endif
