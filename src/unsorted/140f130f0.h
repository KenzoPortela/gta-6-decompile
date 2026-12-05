#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f130f0_38 s_14007b980_0
#define s_140f13780_0 s_140f130f0_0
#define s_140f137e0_0 s_140f130f0_0
#define s_140f137e0_32 s_140f130f0_32
#define s_140f130f0_33 s_1401279b0_32
#define s_140f130f0_34 s_1401279b0_32
#define s_140f137e0_34 s_140f130f0_35
#define s_140f130f0_36 s_1401279b0_32
#define s_140f130f0_37 s_1401279b0_32
#define s_140f13750_32 s_14003eee0_32
#define s_140f13780_32 s_14007ee40_1
#define s_140f137e0_33 s_140192a50_32
#define s_140f137e0_35 s_1401279b0_32
#define s_140f137e0_36 s_1401279b0_32
#define s_140f137e0_37 s_1401279b0_32
#define s_140f137e0_38 s_1401279b0_32

struct s_140f130f0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint16_t f0x94_16;
    uint8_t f0x96_8;
    uint8_t _pad_0x97[1];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f130f0_0) == 153, "");
struct s_140f130f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f130f0_32) == 56, "");
struct s_140f130f0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f130f0_35) == 84, "");
struct s_140f13730_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13730_0) == 60, "");

struct s_140f130f0_0;
struct s_140f13730_0;
struct s_140f130f0_0;
struct s_140f130f0_0;

extern uint64_t g_149e26430;
extern uint8_t g_149e2cff8[];
extern uint64_t g_149e2d018;
extern uint8_t g_14aa341ec[];

void sub_140f130f0(struct s_140f130f0_0 *a1, void *a2, uint128_t a3);
int8_t sub_140f13730(struct s_140f13730_0 *a1);
void *sub_140f13750(void);
void sub_140f13780(struct s_140f13780_0 *a1);
void sub_140f137e0(struct s_140f137e0_0 *a1);

#ifdef __cplusplus
}
#endif
