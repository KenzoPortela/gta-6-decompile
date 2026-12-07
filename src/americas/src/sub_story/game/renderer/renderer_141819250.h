#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141819290_0 s_1400df830_33
#define s_141819290_32 s_140007210_32
#define s_141819780_32 s_140038110_0
#define s_141819780_33 s_140038110_0

#define FD_SLOTS_class_1461eced8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461eced8_vtbl { FD_SLOTS_class_1461eced8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461eced8_vtbl) == 16, "");
#define FD_FIELDS_class_1461eced8 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t f0x3c_8; \
    uint8_t _pad_0x3d[3]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint8_t _pad_0x48[16]; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint8_t f0x64_8; \
    uint8_t _pad_0x65[3]; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint8_t _pad_0x70[16]; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t f0x8c_8; \
    uint8_t _pad_0x8d[3]; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint8_t _pad_0x98[16]; \
    uint64_t f0xa8_64; \
    uint32_t f0xb0_32; \
    uint8_t f0xb4_8; \
    uint8_t _pad_0xb5[3]; \
    uint32_t f0xb8_32; \
    uint32_t f0xbc_32; \
    uint8_t _pad_0xc0[16]; \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t f0xdc_8; \
    uint8_t _pad_0xdd[3]; \
    uint32_t f0xe0_32; \
    uint32_t f0xe4_32; \
    uint8_t _pad_0xe8[16]; \
    uint64_t f0xf8_64; \
    uint32_t f0x100_32; \
    uint8_t f0x104_8; \
    uint8_t _pad_0x105[3]; \
    uint32_t f0x108_32; \
    uint32_t f0x10c_32; \
    uint8_t _pad_0x110[16]; \
    uint64_t f0x120_64; \
    uint32_t f0x128_32; \
    uint8_t f0x12c_8; \
    uint8_t _pad_0x12d[3]; \
    uint32_t f0x130_32; \
    uint32_t f0x134_32; \
    uint8_t _pad_0x138[16]; \
    uint64_t f0x148_64; \
    uint32_t f0x150_32; \
    uint8_t f0x154_8; \
    uint8_t _pad_0x155[3];
struct class_1461eced8 { union { struct class_1461eced8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461eced8 
#ifdef __cplusplus
struct class_1461eced8 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461eced8) == 344, "");
struct s_141819530_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint8_t f0x4_8;
    uint32_t f0x5_32;
    uint16_t f0x9_16;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint32_t f0xd_32;
    uint16_t f0x11_16;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint32_t f0x15_32;
    uint16_t f0x19_16;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint32_t f0x1d_32;
    uint16_t f0x21_16;
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint32_t f0x25_32;
    uint16_t f0x29_16;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint32_t f0x2d_32;
    uint16_t f0x31_16;
    uint8_t f0x33_8;
    uint8_t f0x34_8;
    uint32_t f0x35_32;
    uint16_t f0x39_16;
    uint8_t f0x3b_8;
    uint8_t f0x3c_8;
    uint32_t f0x3d_32;
    uint16_t f0x41_16;
    uint8_t f0x43_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819530_0) == 68, "");

struct class_1461eced8;
struct s_1400df830_33;
struct s_141819530_0;

extern const uint8_t g_1461eced8[];
extern uint8_t g_1475a7ed0[];
extern uint32_t g_1475a7ed4;
extern uint64_t g_1475a7ed8;
extern uint8_t g_1475a8ee0[];
extern uint8_t g_1475a92e0[];
extern uint16_t g_1475a96e0;
extern uint8_t g_1475a96e2[];

int32_t sub_141819250(struct s_141819290_0 *a1);
int32_t sub_141819290(struct s_141819290_0 *a1);
uint64_t sub_141819520(struct s_141819530_0 *a1);
struct class_1461eced8 *sub_141819530(struct s_141819530_0 *a1);
void sub_141819780(uint32_t a1);

#ifdef __cplusplus
}
#endif
