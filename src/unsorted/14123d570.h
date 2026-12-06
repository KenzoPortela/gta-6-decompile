#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14123d570_0 s_140863ea0_0

struct s_14123d570_32 {
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[52];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d570_32) == 165, "");

struct s_140863ea0_0;

uint64_t sub_14123d570(struct s_14123d570_0 *a1);

#ifdef __cplusplus
}
#endif
