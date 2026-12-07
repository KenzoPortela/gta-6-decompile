#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445c2a60_34 s_14025e3c0_34
#define s_1445c2a60_35 s_14025e3c0_34
#define s_1445c2a60_16 s_140014c60_34
#define s_1445c2a60_33 s_1400095a0_32

struct s_1445c2a60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[58];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[2];
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[66];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[32];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[8];
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[16];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[16];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint8_t _pad_0x138[16];
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint8_t _pad_0x160[8];
            uint32_t f0x168_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445c2a60_0) == 364, "");
struct s_1445c2a60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[920];
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445c2a60_32) == 960, "");

struct s_1445c2a60_0;

void sub_1445c2a60(struct s_1445c2a60_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
