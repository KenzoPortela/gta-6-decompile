#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068b2f0_3 s_140275110_33
#define s_14068b2f0_32 s_140096f50_198

struct s_14068b2f0_33 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[29];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[29];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[21];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint16_t f0x94_16;
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068b2f0_33) == 151, "");
struct s_14068b2f0_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068b2f0_34) == 192, "");
#define s_14068b2f0_0 class_14646f650

#define s_14068b2f0_0 class_14646f650
struct class_14646f650;
struct s_140275110_33;

extern uint8_t g_146b4e14e;

void *sub_14068b2f0(struct s_14068b2f0_0 *a1, uint32_t a2, uint32_t a3, struct s_14068b2f0_3 *a4);

#ifdef __cplusplus
}
#endif
