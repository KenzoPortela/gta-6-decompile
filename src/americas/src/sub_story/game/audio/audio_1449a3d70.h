#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449a4620_0 s_1449a3e00_1
#define s_1449a3e00_33 s_1400f3720_51
#define s_1449a3e00_34 s_1400f3720_51
#define s_1449a47b0_32 s_14000bb80_34
#define s_1449a47b0_33 s_140001830_35
#define s_1449a47b0_34 s_1400044d0_16
#define s_1449a47b0_35 s_1400dd220_37

struct s_1449a3e00_1 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[64];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449a3e00_1) == 250, "");
struct s_1449a3e00_32 {
    uint8_t _pad_0x0[556];
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[4];
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    uint8_t _pad_0x23c[20];
    union { uint32_t f0x250_32; float f0x250_f32; };
    uint8_t _pad_0x254[16];
    union { uint32_t f0x264_32; float f0x264_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449a3e00_32) == 616, "");
#define s_1449a3e00_0 class_1463ca1c0

struct class_1466c4bc0;
struct s_1449a3e00_1;
struct s_1449a3e00_1;

float sub_1449a4620(struct s_1449a4620_0 *a1, uint128_t a2);
int32_t sub_1449a47b0(void *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
