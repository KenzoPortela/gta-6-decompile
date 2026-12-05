#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141152cb0_0 s_14002d460_32

struct s_141152cb0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141152cb0_1) == 72, "");
struct s_141152cb0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141152cb0_32) == 88, "");
struct s_141152d00_0 {
    uint8_t _pad_0x0[180];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[264];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    uint8_t _pad_0x1c4[268];
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141152d00_0) == 724, "");

struct s_14002d460_32;
struct s_141152cb0_1;
struct s_141152d00_0;

void sub_141152cb0(struct s_141152cb0_0 *a1, struct s_141152cb0_1 *a2, uint32_t a3);
float sub_141152cf0(struct s_141152d00_0 *a1);
float sub_141152d00(struct s_141152d00_0 *a1);

#ifdef __cplusplus
}
#endif
