#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9e650_0 s_14002d460_32

struct s_144f9e650_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9e650_1) == 124, "");

struct s_14002d460_32;
struct s_144f9e650_1;

void sub_144f9e650(struct s_144f9e650_0 *a1, struct s_144f9e650_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
