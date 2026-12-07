#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f2bd90_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint8_t _pad_0x46[2];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2bd90_0) == 76, "");
struct s_140f2bfb0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[63];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2bfb0_0) == 76, "");

struct s_140f2bd90_0;
struct s_140f2bfb0_0;

extern uint8_t g_148421250[];
extern uint8_t g_148421254[];

uint64_t sub_140f2bd80(uint64_t a1, struct s_140f2bd90_0 *a2);
uint64_t sub_140f2bd90(struct s_140f2bd90_0 *a1);
void sub_140f2bfb0(struct s_140f2bfb0_0 *a1);

#ifdef __cplusplus
}
#endif
