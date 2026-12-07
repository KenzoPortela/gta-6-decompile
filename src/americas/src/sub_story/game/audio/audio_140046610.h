#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140046610_2 s_1400044d0_16

struct s_140046610_0 {
    uint8_t _pad_0x0[488];
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140046610_0) == 492, "");

struct s_140046610_0;
struct s_1400044d0_16;

int32_t sub_140046610(struct s_140046610_0 *a1, void *a2, struct s_140046610_2 *a3);

#ifdef __cplusplus
}
#endif
