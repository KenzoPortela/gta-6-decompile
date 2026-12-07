#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14208a020_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1592];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[732];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[280];
    union { uint32_t f0xa48_32; float f0xa48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208a020_0) == 2636, "");
struct s_14208a020_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[59];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208a020_32) == 76, "");

struct class_14653e240;

uint128_t sub_14208a020(struct class_14653e240 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
