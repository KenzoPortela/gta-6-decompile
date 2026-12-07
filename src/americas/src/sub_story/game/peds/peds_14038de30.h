#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14038de30_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[76];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[51];
    uint8_t f0xcb_8;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038de30_0) == 205, "");
struct s_14038de30_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[193];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[216];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[18];
    uint8_t f0x1c6_8;
    uint8_t _pad_0x1c7[29];
    uint32_t f0x1e4_32;
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038de30_32) == 492, "");

struct s_14038de30_0;

extern uint32_t g_149251ce0;

int8_t sub_14038de30(struct s_14038de30_0 *a1);

#ifdef __cplusplus
}
#endif
