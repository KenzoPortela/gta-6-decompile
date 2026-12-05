#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141029210_33 s_1401da720_32
#define s_141029210_34 s_140001440_32
#define s_141029210_37 s_141029210_36
#define s_141029210_38 s_141029210_36
#define s_141029210_39 s_141029210_36
#define s_141029210_40 s_141029210_36

struct s_141029210_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029210_32) == 24, "");
struct s_141029210_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[18];
    uint16_t f0x74_16;
    uint8_t _pad_0x76[10];
    uint16_t f0x80_16;
    uint16_t f0x82_16;
    uint16_t f0x84_16;
    uint16_t f0x86_16;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[302];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[1160];
    uint8_t f0x644_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029210_35) == 1605, "");
struct s_141029210_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint16_t f0x48_16;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[5];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029210_36) == 89, "");

extern v256_t g_14875efe0;
extern v256_t g_14875f000;
extern uint16_t g_14875f020;
extern uint8_t g_14875f030[];
extern v256_t g_14875f050;
extern uint16_t g_14875f070;
extern uint64_t g_1492def98;
extern uint16_t g_1492defa0;

void sub_1410291d0(void);
void sub_141029210(void);

#ifdef __cplusplus
}
#endif
