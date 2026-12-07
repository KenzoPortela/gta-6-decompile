#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b5d950_0 s_140007b80_0

struct s_141b5d950_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5d950_32) == 32, "");
struct s_141b5d950_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5d950_33) == 32, "");

struct s_140007b80_0;

extern uint64_t g_14ab4e870;

void sub_141b5d950(struct s_141b5d950_0 *a1);

#ifdef __cplusplus
}
#endif
