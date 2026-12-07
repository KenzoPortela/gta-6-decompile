#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140301e10_0 {
    uint8_t _pad_0x0[268];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[52];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301e10_0) == 328, "");

struct s_140301e10_0;

void sub_140301e10(struct s_140301e10_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
