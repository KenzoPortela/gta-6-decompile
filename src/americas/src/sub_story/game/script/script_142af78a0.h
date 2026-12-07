#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142af78a0_32 s_14000b830_32
#define s_142af78a0_33 s_1401d85a0_41
#define s_142af78a0_35 s_1400019e0_34
#define s_142af78a0_36 s_1400019e0_34

struct s_142af78a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142af78a0_0) == 49, "");
struct s_142af78a0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[8];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142af78a0_34) == 153, "");

struct s_142af78a0_0;

extern uint64_t g_147bdbfa8;
extern uint32_t g_14a9e8b58;
extern uint32_t g_14a9e8b5c;
extern uint64_t g_14a9e8b60;

void sub_142af78a0(struct s_142af78a0_0 *a1);

#ifdef __cplusplus
}
#endif
