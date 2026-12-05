#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403559d0_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403559d0_0) == 16, "");
struct s_1403559d0_3 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403559d0_3) == 49, "");

struct s_1403559d0_0;
struct s_1403559d0_3;

void sub_1403559d0(struct s_1403559d0_0 *a1, uint64_t a2, uint64_t a3, struct s_1403559d0_3 *a4);

#ifdef __cplusplus
}
#endif
