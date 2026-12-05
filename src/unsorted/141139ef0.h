#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141139ef0_32 s_1400016d0_33
#define s_14113a3e0_0 s_1400016d0_33
#define s_14113a4b0_32 s_1400016d0_33
#define s_14113a610_32 s_1400016d0_33
#define s_14113a8a0_32 s_1400016d0_33
#define s_14113a3d0_0 s_141139ef0_0
#define s_14113a4b0_0 s_141139ef0_0
#define s_14113a610_0 s_141139ef0_0
#define s_14113a8a0_0 s_141139ef0_0
#define s_141139ef0_34 s_14025d7f0_35
#define s_14113a3e0_32 s_1400778c0_32
#define s_14113a3e0_33 s_14025d7f0_35
#define s_14113a3e0_34 s_1402713e0_1
#define s_14113a3e0_35 s_140001440_32
#define s_14113a3e0_36 s_1401004e0_37
#define s_14113a4b0_34 s_140003c30_33
#define s_14113a4b0_36 s_140461c60_34

struct s_141139ef0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[12];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139ef0_0) == 116, "");
struct s_141139ef0_33 {
    uint8_t _pad_0x0[15892];
    union { uint32_t f0x3e14_32; float f0x3e14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139ef0_33) == 15896, "");
struct s_14113a4b0_35 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113a4b0_35) == 120, "");
#define s_14113a4b0_33 class_14653e240
#define s_14113a610_33 class_14653e240
#define s_14113a8a0_33 class_14653e240

struct s_141139ef0_0;
struct s_141139ef0_0;
struct s_1400016d0_33;
struct s_141139ef0_0;
struct s_141139ef0_0;
struct s_141139ef0_0;

void sub_141139ef0(struct s_141139ef0_0 *a1);
int32_t sub_14113a3d0(struct s_14113a3d0_0 *a1);
int8_t sub_14113a3e0(struct s_14113a3e0_0 *a1);
int8_t sub_14113a4b0(struct s_14113a4b0_0 *a1);
void sub_14113a610(struct s_14113a610_0 *a1, void *a2);
void sub_14113a8a0(struct s_14113a8a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
