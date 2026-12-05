#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406d8c00_0 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8c00_0) == 76, "");

struct s_1406d8c00_0;

int32_t sub_1406d8c00(struct s_1406d8c00_0 *a1);

#ifdef __cplusplus
}
#endif
