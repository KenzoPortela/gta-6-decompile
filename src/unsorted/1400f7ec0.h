#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f7ec0_32 s_140001440_34
#define s_1400f7ec0_33 s_14000b5b0_33
#define s_1400f7ec0_34 s_140001440_34
#define s_1400f7ec0_36 s_1400019e0_34
#define s_1400f7ec0_37 s_1400019e0_34

struct s_1400f7ec0_0 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f7ec0_0) == 72, "");
struct s_1400f7ec0_35 {
    uint8_t _pad_0x0[1464];
    uint32_t f0x5b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f7ec0_35) == 1468, "");

struct s_1400f7ec0_0;

extern uint64_t g_1498d79f0;
extern uint8_t g_1498e6ba0;
extern uint8_t g_1498e6ba1;
extern uint64_t g_1498f1478;

uint64_t sub_1400f7ec0(struct s_1400f7ec0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
