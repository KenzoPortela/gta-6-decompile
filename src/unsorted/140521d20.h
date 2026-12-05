#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140521d20_32 s_140001550_32
#define s_140521d20_33 s_140001550_33
#define s_140521d20_34 s_1400b0050_34

struct s_140521d20_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[346];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[28];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[32];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[48];
    uint8_t f0x218_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521d20_0) == 537, "");

struct s_140521d20_0;

extern uint8_t g_147bc80e0;
extern uint32_t g_147bc80e4;

uint64_t sub_140521d20(struct s_140521d20_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
