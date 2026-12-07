#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142549790_1 s_14001b8c0_0
#define s_142549790_2 s_14001b8c0_0
#define s_142549790_33 s_1420c6f90_32

struct s_142549790_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549790_32) == 108, "");
struct s_142549790_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4272];
    uint32_t f0x111c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549790_34) == 4384, "");
struct s_142549790_35 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4272];
    uint32_t f0x111c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549790_35) == 4384, "");

struct s_14001b8c0_0;
struct s_14001b8c0_0;

int32_t sub_142549790(uint32_t a1, struct s_142549790_1 *a2, struct s_142549790_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
