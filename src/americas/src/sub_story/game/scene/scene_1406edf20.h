#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406edf20_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406edf20_0) == 24, "");

struct s_1406edf20_0;

float sub_1406edf20(struct s_1406edf20_0 *a1, float a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
