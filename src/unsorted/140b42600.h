#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b42600_33 s_140003a10_33
#define s_140b42600_34 s_1400fda80_32
#define s_140b42600_36 s_14000e2a0_37
#define s_140b43240_32 s_140066da0_32
#define s_140b43240_33 s_140150c90_32
#define s_140b43510_0 s_140118050_0

struct s_140b42600_32 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[1];
    uint8_t f0x129_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b42600_32) == 298, "");
struct s_140b42600_35 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b42600_35) == 52, "");
struct s_140b42600_37 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b42600_37) == 36, "");
struct s_140b42600_38 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b42600_38) == 132, "");
struct s_140b43140_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b43140_0) == 152, "");

struct s_140b43140_0;
struct s_140118050_0;

extern uint64_t g_149e53530;
extern uint64_t g_149e58428;
extern uint16_t g_14ab43bf0;
extern uint8_t g_14ab73ec0[];
extern uint8_t g_14ab73ed0[];
extern uint8_t g_14ab74cc8[];
extern uint8_t g_14ab74cc9[];
extern uint8_t g_14ab75dc0[];
extern uint8_t g_14ab75de0[];
extern uint8_t g_14ab75e00[];
extern uint8_t g_14ab75e20[];
extern uint8_t g_14ab75e40[];
extern v128_t g_14ab75e50;
extern uint8_t g_14ab75e60[];
extern v128_t g_14ab75e70;
extern uint8_t g_14ab75e80[];
extern uint8_t g_14ab75ea0[];
extern v128_t g_14ab75eb0;
extern v128_t g_14ab75ec0;
extern uint8_t g_14ab75f18[];
extern uint32_t g_14ab75f1c;

void sub_140b42600(uint8_t a1);
void sub_140b43050(void *a1, void *a2, void *a3);
__regs_t sub_140b430c0(uint8_t a1);
uint128_t sub_140b43140(struct s_140b43140_0 *a1, float a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
int8_t sub_140b43240(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5);
void sub_140b43440(void *a1, uint8_t a2);
uint64_t sub_140b43510(struct s_140b43510_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
