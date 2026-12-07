#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141010820_0 s_1410107b0_0
#define s_1410107b0_32 s_1400df830_33
#define s_141010820_32 s_140001550_32
#define s_141010820_33 s_140003a10_33
#define s_141010820_35 s_1400b7600_35
#define s_141010820_36 s_140003a10_33
#define s_141010820_37 s_1407e1870_34
#define s_141010820_38 s_140d3e340_33

struct s_1410107b0_0 {
    uint8_t _pad_0x0[10560];
    uint32_t f0x2940_32;
    uint8_t _pad_0x2944[4];
    uint64_t f0x2948_64;
    uint32_t f0x2950_32;
    uint32_t f0x2954_32;
    uint8_t f0x2958_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410107b0_0) == 10585, "");
struct s_141010820_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[84];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010820_34) == 136, "");

struct s_1410107b0_0;
struct s_1410107b0_0;

extern uint32_t g_14875e510;
extern uint32_t g_14875e524;
extern uint32_t g_149276d60;
extern uint64_t g_14ab77478;

void sub_1410107b0(struct s_1410107b0_0 *a1);
void sub_141010820(struct s_141010820_0 *a1);

#ifdef __cplusplus
}
#endif
