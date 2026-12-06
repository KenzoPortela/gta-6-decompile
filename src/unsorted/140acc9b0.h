#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140acc9b0_33 s_140acc9b0_32

struct s_140acc9b0_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[14];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[40];
    uint8_t f0xc4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acc9b0_0) == 197, "");
struct s_140acc9b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acc9b0_32) == 20, "");

struct s_140acc9b0_0;

extern uint8_t g_14aaeb710[];
extern uint64_t g_14aaeb718;
extern uint64_t g_14aaeb720;
extern uint32_t g_14aaec12c;

uint64_t sub_140acc9b0(struct s_140acc9b0_0 *a1);

#ifdef __cplusplus
}
#endif
