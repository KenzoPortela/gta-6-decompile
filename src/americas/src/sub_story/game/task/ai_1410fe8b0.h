#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410fe8b0_1 s_1400016d0_33

struct s_1410fe8b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[188];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[56];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fe8b0_32) == 257, "");

struct s_1400016d0_33;

void sub_1410fe8b0(void *a1, struct s_1410fe8b0_1 *a2);

#ifdef __cplusplus
}
#endif
