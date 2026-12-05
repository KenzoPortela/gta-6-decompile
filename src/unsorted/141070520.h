#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141070520_32 {
    uint8_t _pad_0x0[1936];
    union { uint32_t f0x790_32; float f0x790_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070520_32) == 1940, "");

float sub_141070520(float a1, float a2);

#ifdef __cplusplus
}
#endif
