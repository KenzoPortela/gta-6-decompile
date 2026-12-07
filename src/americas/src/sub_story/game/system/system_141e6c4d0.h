#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e6c7d0_32 s_1400095e0_32
#define s_141e6c7d0_33 s_140061300_0

struct s_141e6c4d0_32 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint8_t _pad_0x30[104];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[36];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6c4d0_32) == 212, "");
struct s_141e6c4d0_33 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint8_t _pad_0x30[160];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6c4d0_33) == 212, "");
struct s_141e6c4d0_34 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[4];
    uint16_t f0x2e_16;
    uint8_t _pad_0x30[160];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6c4d0_34) == 212, "");

extern uint32_t g_1476765d4;
extern uint64_t g_1476765d8;

uint64_t sub_141e6c4d0(void);
void sub_141e6c7d0(uint64_t a1);

#ifdef __cplusplus
}
#endif
