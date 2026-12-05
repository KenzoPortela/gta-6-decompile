#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b984a0_32 s_140004ce0_1
#define s_140b984a0_33 s_140088aa0_34

struct s_140b98390_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b98390_2) == 144, "");
struct s_140b984a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[1];
            uint8_t f0x25_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b984a0_0) == 48, "");

struct s_140b98390_2;
struct s_140b984a0_0;

extern uint64_t g_147c21ac8;
extern uint64_t g_147c21b48;
extern uint64_t g_147c21b58;
extern uint32_t g_147c21b60;
extern uint64_t g_14a0242b0;
extern uint64_t g_14a0242c0;
extern uint32_t g_14a0242c8;

void sub_140b98390(struct s_140b984a0_0 *a1, uint32_t a2, struct s_140b98390_2 *a3, void *a4, uint64_t a5);
void sub_140b984a0(struct s_140b984a0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint32_t a11, uint8_t a12, uint32_t a13, uint64_t a14);

#ifdef __cplusplus
}
#endif
