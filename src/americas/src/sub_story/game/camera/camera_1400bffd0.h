#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bffd0_0 s_14005c4d0_0
#define s_1400bffd0_16 s_14005c4d0_32

struct s_1400bffd0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[168];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[356];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bffd0_32) == 576, "");

struct s_14005c4d0_0;

extern uint64_t g_14924f9a0;

void sub_1400bffd0(struct s_1400bffd0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
