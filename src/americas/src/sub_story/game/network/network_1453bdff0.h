#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453bdff0_0 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[44];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bdff0_0) == 56, "");

struct s_1453bdff0_0;

uint64_t sub_1453bdff0(struct s_1453bdff0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
