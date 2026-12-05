#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408aaf10_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408aaf10_0) == 72, "");

struct s_1408aaf10_0;

struct s_1408aaf10_0 *sub_1408aaf10(struct s_1408aaf10_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
