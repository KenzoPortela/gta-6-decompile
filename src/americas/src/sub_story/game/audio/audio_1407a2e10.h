#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407a2e10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a2e10_0) == 48, "");
struct s_1407a2e10_1 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a2e10_1) == 24, "");

struct s_1407a2e10_0;
struct s_1407a2e10_1;

void sub_1407a2e10(struct s_1407a2e10_0 *a1, struct s_1407a2e10_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
