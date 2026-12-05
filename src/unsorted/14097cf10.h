#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14097cf20_32 s_1400016d0_33
#define s_14097d030_32 s_1400016d0_33
#define s_14097d130_0 s_1400016d0_33
#define s_14097d1a0_32 s_1400016d0_33
#define s_14097d2d0_32 s_1400016d0_33
#define s_14097d480_0 s_1400016d0_33
#define s_14097d830_32 s_1400016d0_33
#define s_14097d2d0_34 s_1404d8000_33
#define s_14097cff0_0 s_14097cf20_0
#define s_14097d030_0 s_14097cf20_0
#define s_14097d1a0_0 s_14097cf20_0
#define s_14097d2d0_0 s_14097cf20_0
#define s_14097d690_0 s_14097cf20_0
#define s_14097d830_0 s_14097cf20_0
#define s_14097cf20_33 s_140001000_32
#define s_14097d080_32 s_140388c80_32
#define s_14097d290_32 s_1401ee740_32
#define s_14097d2d0_33 s_140080cb0_32
#define s_14097d460_0 s_140518ef0_0
#define s_14097d480_33 s_140080cb0_32
#define s_14097d480_34 s_1403e7e90_32
#define s_14097d480_35 s_140217690_32
#define s_14097d600_32 s_1407635b0_1
#define s_14097d690_32 s_140001550_32
#define s_14097d690_33 s_140003a10_33
#define s_14097da40_32 s_14001b020_1
#define s_1450718c0_0 s_1400016d0_33

struct s_14097cf20_0 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[80];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[200];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[304];
    uint32_t f0x3a0_32;
    uint8_t _pad_0x3a4[34];
    uint16_t f0x3c6_16;
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[2092];
    uint32_t f0xbf8_32;
    uint8_t _pad_0xbfc[16];
    union { uint32_t f0xc0c_32; float f0xc0c_f32; };
    uint8_t _pad_0xc10[856];
    uint8_t f0xf68_8;
    uint8_t f0xf69_8;
    uint8_t f0xf6a_8;
    uint8_t _pad_0xf6b[17];
    union { uint32_t f0xf7c_32; float f0xf7c_f32; };
    uint8_t _pad_0xf80[16];
    uint32_t f0xf90_32;
    uint8_t f0xf94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097cf20_0) == 3989, "");
struct s_14097cfe0_0 {
    uint8_t _pad_0x0[3080];
    uint32_t f0xc08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097cfe0_0) == 3084, "");
struct s_14097d080_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d080_33) == 1096, "");
struct s_14097d080_34 {
    uint8_t _pad_0x0[1584];
    uint64_t f0x630_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d080_34) == 1592, "");
struct s_14097d130_32 {
    uint8_t _pad_0x0[24012];
    uint32_t f0x5dcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d130_32) == 24016, "");
struct s_14097d480_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d480_32) == 2288, "");
struct s_14097d480_36 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d480_36) == 768, "");
struct s_14097d480_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[220];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d480_37) == 256, "");
struct s_14097d480_38 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d480_38) == 4288, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_14097cf20_0;
struct s_14097cfe0_0;
struct s_14097cf20_0;
struct s_14097cf20_0;
struct s_1400016d0_33;
struct s_14097cf20_0;
struct s_14097cf20_0;
struct s_140518ef0_0;
struct s_1400016d0_33;
struct s_14097cf20_0;
struct s_14097cf20_0;
struct s_1400016d0_33;

extern v128_t g_149e24f30;
extern v128_t g_149e24f40;
extern uint32_t g_14a9ada98;
extern uint8_t g_14a9adb08;
extern uint64_t g_14ab76d58;

void sub_14097cf10(void *a1);
void sub_14097cf20(struct s_14097cf20_0 *a1);
void sub_14097cfe0(struct s_14097cfe0_0 *a1);
void sub_14097cff0(struct s_14097cff0_0 *a1);
void sub_14097d030(struct s_14097d030_0 *a1);
void sub_14097d080(uint32_t a1);
uint64_t sub_14097d0d0(void *a1);
void sub_14097d130(struct s_14097d130_0 *a1);
void sub_14097d1a0(struct s_14097d1a0_0 *a1);
int32_t sub_14097d290(uint32_t a1);
int8_t sub_14097d2c0(float a1);
void sub_14097d2d0(struct s_14097d2d0_0 *a1);
void sub_14097d460(struct s_14097d460_0 *a1, uint32_t a2);
int32_t sub_14097d480(struct s_14097d480_0 *a1);
int32_t sub_14097d600(struct s_1450718c0_0 *a1);
void sub_14097d690(struct s_14097d690_0 *a1);
void sub_14097d830(struct s_14097d830_0 *a1);
void sub_14097da40(struct s_140054d50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
