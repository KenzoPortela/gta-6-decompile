#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140225b60_32 s_1400016d0_33
#define s_140225b60_35 s_1400603b0_0
#define s_140225b60_33 s_14011d5f0_0
#define s_140225b60_34 s_14014a8e0_49
#define s_140225b60_36 s_140057af0_32

struct s_140225b60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[44];
            uint8_t f0x34_8;
            uint8_t _pad_0x35[11];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[36];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[15];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[12];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[3];
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[4];
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[32];
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[7];
            uint8_t f0xf8_8;
            uint8_t f0xf9_8;
            uint8_t _pad_0xfa[18];
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[12];
            uint32_t f0x11c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140225b60_0) == 288, "");
struct s_140225b60_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140225b60_1) == 9, "");
struct s_140225b60_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[204];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[13];
    uint8_t f0x10d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140225b60_37) == 270, "");

struct s_140225b60_0;
struct s_140225b60_1;

extern v128_t g_1489681c0;
extern uint32_t g_14999e52c;
extern uint32_t g_149ab147c;
extern v128_t g_149fd6430;
extern uint32_t g_14ab491b8;
extern uint32_t g_14ab49218;
extern uint32_t g_14ab49318;

uint64_t sub_140225b60(struct s_140225b60_0 *a1, struct s_140225b60_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
