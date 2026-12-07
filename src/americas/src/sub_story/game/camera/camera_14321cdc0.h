#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14321cdc0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321cdc0_0) == 24, "");

struct s_14321cdc0_0;

uint64_t sub_14321cdc0(struct s_14321cdc0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
