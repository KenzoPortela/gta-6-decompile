#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d60f20_32 s_140001440_34
#define s_140d60f20_33 s_1400019e0_34
#define s_140d60f20_35 s_1406625f0_38
#define s_140d60f20_36 s_140082c10_34
#define s_140d60f20_37 s_1400d5340_47

struct s_140d60e40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[776];
    uint16_t f0x310_16;
    uint16_t f0x312_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60e40_0) == 788, "");
struct s_140d60e40_1 {
    uint8_t _pad_0x0[724];
    uint16_t f0x2d4_16;
    uint8_t _pad_0x2d6[2];
    uint16_t f0x2d8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60e40_1) == 730, "");
struct s_140d60e40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[75];
    uint32_t f0x4f_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60e40_32) == 83, "");
struct s_140d60f20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60f20_0) == 83, "");
struct s_140d60f20_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[111];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[4];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60f20_1) == 156, "");
struct s_140d60f20_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[516];
    uint8_t f0x214_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60f20_34) == 533, "");

struct s_140d60e40_0;
struct s_140d60e40_1;
struct s_140d60f20_0;
struct s_140d60f20_1;

void sub_140d60e40(struct s_140d60e40_0 *a1, struct s_140d60e40_1 *a2);
void sub_140d60f20(struct s_140d60f20_0 *a1, struct s_140d60f20_1 *a2);

#ifdef __cplusplus
}
#endif
