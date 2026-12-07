#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443d0c40_32 s_140001550_32
#define s_1443d0c40_33 s_140003a10_33
#define s_1443d0c40_34 s_140003a10_33
#define s_1443d0c40_35 s_140003a10_33
#define s_1443d1370_2 s_1443d0fc0_2
#define s_1443d1950_1 s_1443d0fc0_2

struct s_1443d0c40_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[24];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[52];
            uint32_t f0x8d_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[142];
            uint8_t f0x8e_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d0c40_3) == 145, "");
struct s_1443d0fc0_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[40];
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint8_t _pad_0x30[28];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d0fc0_2) == 77, "");

struct class_1465f85c0;
struct s_140140740_2;
struct s_1443d0c40_3;
struct s_1443d0fc0_2;
struct s_1443d0fc0_2;
struct s_1443d0fc0_2;

extern const uint8_t g_1465f85c0[];

void sub_1443d1950(uint32_t a1, struct s_1443d1950_1 *a2);

#ifdef __cplusplus
}
#endif
