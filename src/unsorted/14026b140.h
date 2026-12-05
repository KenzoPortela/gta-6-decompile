#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14026b140_0 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026b140_0) == 52, "");

struct s_14026b140_0;

float sub_14026b140(struct s_14026b140_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
