#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e95a0_32 s_1400c0460_35
#define s_1402e95a0_33 s_140005030_32
#define s_1402e95a0_34 s_1401bd830_32
#define s_1402e95a0_35 s_140052c00_37
#define s_1402e95a0_36 s_1400044d0_16
#define s_1402e95a0_38 s_1401bd830_32

struct s_1402e95a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1616];
    uint32_t f0x660_32;
    uint8_t _pad_0x664[32];
    uint8_t f0x684_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e95a0_0) == 1669, "");
struct s_1402e95a0_37 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[20];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[2];
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e95a0_37) == 76, "");

struct s_1402e95a0_0;

extern uint64_t g_1492e32c8;
extern uint32_t g_14a9b4004;
extern uint8_t g_14a9b4008;

void sub_1402e95a0(struct s_1402e95a0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16);

#ifdef __cplusplus
}
#endif
