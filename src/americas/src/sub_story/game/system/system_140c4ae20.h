#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c4ae20_0 {
    uint8_t _pad_0x0[488];
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
    uint8_t _pad_0x1f0[124];
    union { uint32_t f0x26c_32; float f0x26c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4ae20_0) == 624, "");

struct s_140c4ae20_0;

int32_t sub_140c4ae20(struct s_140c4ae20_0 *a1, float a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
