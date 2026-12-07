#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406bc240_0 s_1406bc0f0_0
#define s_1406bc0f0_32 s_1400095e0_32

struct s_1406bc0f0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[8];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[3];
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            uint8_t _pad_0xb4[76];
            uint8_t f0x100_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[153];
            uint8_t f0x99_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bc0f0_0) == 257, "");
struct s_1406bc240_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[3];
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bc240_1) == 176, "");

struct s_1406bc0f0_0;
struct s_1406bc0f0_0;
struct s_1406bc240_1;

extern uint32_t g_149276350;
extern uint32_t g_149276354;
extern uint32_t g_149276358;

uint64_t sub_1406bc0f0(struct s_1406bc0f0_0 *a1);
int8_t sub_1406bc240(struct s_1406bc240_0 *a1, struct s_1406bc240_1 *a2);

#ifdef __cplusplus
}
#endif
