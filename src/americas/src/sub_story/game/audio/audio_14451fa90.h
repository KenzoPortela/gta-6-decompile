#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14451fa90_32 {
    uint8_t _pad_0x0[9660];
    union { uint32_t f0x25bc_32; float f0x25bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451fa90_32) == 9664, "");

int8_t sub_14451fa90(float a1);

#ifdef __cplusplus
}
#endif
