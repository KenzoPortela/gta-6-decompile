#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408317a0_32 s_140831490_32
#define s_140831490_33 s_140014c20_0
#define s_1408317a0_33 s_140831490_33
#define s_1408317a0_2 s_140050480_35
#define s_1450bc1b0_1 s_1400016d0_33

struct s_140831490_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[16];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[16];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[68];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[40];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[403];
            uint64_t f0x258_64;
            uint8_t _pad_0x260[96];
            uint64_t f0x2c0_64;
            uint8_t _pad_0x2c8[280];
            uint64_t f0x3e0_64;
            uint64_t f0x3e8_64;
            uint8_t _pad_0x3f0[2172];
            uint8_t f0xc6c_8;
            uint8_t _pad_0xc6d[2427];
            uint64_t f0x15e8_64;
            uint8_t _pad_0x15f0[456];
            uint64_t f0x17b8_64;
            uint8_t _pad_0x17c0[12496];
            uint32_t f0x4890_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            uint16_t f0xc4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831490_32) == 18580, "");
struct s_1408317a0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[178];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[16];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[32];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[92];
    uint8_t f0x1a0_8;
    uint8_t _pad_0x1a1[3];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[48];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[20];
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
    uint8_t f0x200_8;
    uint8_t _pad_0x201[15];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408317a0_34) == 532, "");
#define s_140831430_0 class_1465b6020
#define s_140831490_0 class_1465b6020
#define s_1408317a0_0 class_1465b6020

struct class_1465b6020;
struct s_140050480_35;
struct s_1400016d0_33;

extern uint8_t g_1480129dc;
extern uint8_t g_1480129dd;
extern uint8_t g_1480129de;
extern uint8_t g_1480129df;
extern uint8_t g_1480129e0;
extern uint8_t g_1498c14e7;
extern uint8_t g_1498c15a0[];
extern uint8_t g_1498c15a1;
extern uint8_t g_1498c15a2;
extern uint8_t g_1498c15a3;
extern uint8_t g_1498c15a4[];
extern uint8_t g_1498c15a5;
extern uint8_t g_1498c15a6;
extern uint8_t g_1498c15a7;
extern uint8_t g_1498c15a8[];
extern uint8_t g_1498c15a9;
extern uint8_t g_1498c15aa;
extern uint8_t g_1498c15ab;
extern uint8_t g_1498c15ac;
extern uint8_t g_1498c15ad;
extern uint8_t g_1498c15ae;
extern uint8_t g_1498c15af;

int8_t sub_140831430(struct class_1465b6020 *a1, struct s_1450bc1b0_1 *a2);
int32_t sub_140831490(struct class_1465b6020 *a1, struct s_1450bc1b0_1 *a2, void *a3, void *a4);
int32_t sub_140831510(void);
int8_t sub_140831790(void);
void sub_1408317a0(struct class_1465b6020 *a1, struct s_1450bc1b0_1 *a2, struct s_1408317a0_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
