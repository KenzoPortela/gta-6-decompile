#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14516b930_32 {
    uint8_t _pad_0x0[264];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[12];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14516b930_32) == 281, "");

float sub_14516b930(uint32_t a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint8_t a9, uint32_t a10);

#ifdef __cplusplus
}
#endif
