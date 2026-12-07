#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14338c1b0_0 s_140b792b0_32
#define s_14338c1b0_32 s_140b792b0_33
#define s_14338c1b0_33 s_140b792b0_34
#define s_14338c1b0_35 s_1400095e0_35
#define s_14338c1b0_36 s_1400095e0_35
#define s_14338c1b0_38 s_14007d080_36

struct s_14338c1b0_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[55];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[15];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338c1b0_34) == 180, "");
struct s_14338c1b0_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[40];
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t _pad_0x48[4];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint8_t f0x6a_8;
            uint8_t f0x6b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[60];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338c1b0_37) == 108, "");
struct s_14338c1b0_39 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[64];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338c1b0_39) == 104, "");

struct s_140b792b0_32;

extern uint8_t g_149811b08[];
extern uint32_t g_149813b18;

uint64_t sub_14338c180(uint32_t a1, void *a2);
void sub_14338c1b0(struct s_14338c1b0_0 *a1);

#ifdef __cplusplus
}
#endif
