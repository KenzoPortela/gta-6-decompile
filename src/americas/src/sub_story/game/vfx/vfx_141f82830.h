#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f82830_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4328];
    union { uint32_t f0x10ec_32; float f0x10ec_f32; };
    uint8_t _pad_0x10f0[4];
    union { uint32_t f0x10f4_32; float f0x10f4_f32; };
    uint8_t _pad_0x10f8[2376];
    uint32_t f0x1a40_32;
    uint32_t f0x1a44_32;
    uint8_t _pad_0x1a48[1296];
    uint32_t f0x1f58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f82830_0) == 8028, "");

struct s_141f82830_0;

void sub_141f82830(struct s_141f82830_0 *a1);

#ifdef __cplusplus
}
#endif
