#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145570330_0 s_141fd70e0_0

struct s_145570330_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[172];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145570330_32) == 280, "");

struct s_141fd70e0_0;

void sub_145570330(struct s_145570330_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
