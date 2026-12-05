#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411d45a0_32 s_140221bf0_33
#define s_1411d3e10_32 s_140034eb0_35
#define s_1411d3e10_33 s_141083140_0
#define s_1411d4360_0 s_1411d3fa0_32
#define s_1411d45a0_0 s_1411d3fa0_32
#define s_1411d3fa0_35 s_140051d40_34
#define s_1411d3fa0_36 s_1401279b0_32
#define s_1411d3fa0_37 s_1401279b0_32

struct s_1411d3fa0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[71];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[256];
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint8_t _pad_0x174[332];
            uint32_t f0x2c0_32;
            uint8_t _pad_0x2c4[4];
            uint64_t f0x2c8_64;
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[48];
            uint64_t f0x308_64;
            uint32_t f0x310_32;
            uint8_t _pad_0x314[20];
            uint32_t f0x328_32;
            uint8_t _pad_0x32c[96];
            uint32_t f0x38c_32;
            uint64_t f0x390_64;
            uint8_t f0x398_8;
            uint8_t f0x399_8;
            uint8_t _pad_0x39a[28];
            uint8_t f0x3b6_8;
            uint8_t _pad_0x3b7[9];
            uint64_t f0x3c0_64;
            uint64_t f0x3c8_64;
            uint16_t f0x3d0_16;
            uint8_t _pad_0x3d2[6];
            uint64_t f0x3d8_64;
            uint8_t f0x3e0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[76];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3fa0_32) == 993, "");
struct s_1411d3fa0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3fa0_33) == 24, "");
struct s_1411d4360_1 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[256];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[536];
    uint32_t f0x38c_32;
    uint64_t f0x390_64;
    uint8_t f0x398_8;
    uint8_t f0x399_8;
    uint16_t f0x39a_16;
    uint8_t _pad_0x39c[36];
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint8_t _pad_0x3d0[8];
    uint64_t f0x3d8_64;
    uint8_t f0x3e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4360_1) == 993, "");
#define s_1411d3fa0_34 class_1465fb480

struct s_1411d3fa0_32;
struct s_1411d4360_1;
struct s_1411d3fa0_32;

extern uint32_t g_1475919b4;
extern uint32_t g_1475919b8;
extern uint32_t g_1475919bc;
extern uint32_t g_1475919c0;
extern uint32_t g_1475919c4;
extern uint8_t g_147593e89;
extern uint8_t g_149ce79c0[];
extern uint8_t g_149ce7db0[];
extern uint64_t g_149e384e8;

void sub_1411d3e10(void);
uint64_t sub_1411d3fa0(void);
struct s_1411d4360_0 *sub_1411d4360(struct s_1411d4360_0 *a1, struct s_1411d4360_1 *a2);
uint64_t sub_1411d45a0(struct s_1411d45a0_0 *a1);

#ifdef __cplusplus
}
#endif
