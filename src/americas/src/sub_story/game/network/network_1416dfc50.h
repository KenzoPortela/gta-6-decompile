#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416dfc50_33 s_1401a8fa0_46
#define s_1416dfc50_34 s_14000bb80_34
#define s_1416dfc50_35 s_140f770d0_45
#define s_1416dfc50_36 s_1400095a0_32
#define s_1416dfc50_38 s_14030b770_1

struct s_1416dfc50_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[15];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[344];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[5];
    uint8_t f0x1bd_8;
    uint8_t f0x1be_8;
    uint8_t f0x1bf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dfc50_32) == 448, "");
struct s_1416dfc50_37 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[8];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dfc50_37) == 368, "");

extern uint8_t g_146be1d18[];
extern uint32_t g_14a21b768;

void sub_1416dfc50(void);

#ifdef __cplusplus
}
#endif
