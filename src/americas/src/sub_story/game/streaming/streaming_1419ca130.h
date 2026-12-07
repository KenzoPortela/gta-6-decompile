#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ca4c0_0 s_1419ca130_33
#define s_1419ca130_34 s_140150ff0_33

struct s_1419ca130_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[191];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ca130_32) == 216, "");
struct s_1419ca130_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[119];
    uint64_t f0x88_64;
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ca130_33) == 216, "");
struct s_1419ca780_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ca780_32) == 40, "");

struct s_1419ca130_33;

extern const uint8_t g_14638d0a0[];
extern const uint8_t g_14638d280[];
extern uint8_t g_146a46040[];
extern uint8_t g_147e861a0[];
extern uint32_t g_147ec81e0;
extern uint32_t g_147ec81e8;

void sub_1419ca130(uint64_t a1, void *a2, uint16_t a3, void *a4, uint64_t a5);
void sub_1419ca4c0(struct s_1419ca4c0_0 *a1, void *a2);
void sub_1419ca780(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
