#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140987100_0 s_140987080_1

struct s_140987080_0 {
    uint8_t _pad_0x0[27108];
    uint32_t f0x69e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987080_0) == 27112, "");
struct s_140987080_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987080_1) == 36, "");

struct s_140987080_0;
struct s_140987080_1;
struct s_140987080_1;

uint128_t sub_140987080(struct s_140987080_0 *a1, struct s_140987080_1 *a2);
uint64_t sub_140987100(struct s_140987100_0 *a1);

#ifdef __cplusplus
}
#endif
