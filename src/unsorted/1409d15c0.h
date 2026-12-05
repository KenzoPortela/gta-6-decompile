#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409d1d30_1 s_1409d15c0_32
#define s_1409d1d30_32 s_1409d15c0_34
#define s_1409d2340_0 s_1409d15c0_35
#define s_1409d2340_32 s_1409d15c0_36
#define s_1409d1ed0_32 s_1401cb630_33
#define s_1409d2190_1 s_1409d2190_0

struct s_1409d15c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d15c0_32) == 16, "");
struct s_1409d15c0_33 {
    uint8_t _pad_0x0[5];
    uint16_t f0x5_16;
    uint16_t f0x7_16;
    uint16_t f0x9_16;
    uint16_t f0xb_16;
    uint16_t f0xd_16;
    union { uint32_t f0xf_32; float f0xf_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d15c0_33) == 19, "");
struct s_1409d15c0_34 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d15c0_34) == 96, "");
struct s_1409d15c0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d15c0_35) == 40, "");
struct s_1409d15c0_36 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[3];
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[5];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d15c0_36) == 20, "");
struct s_1409d1ed0_0 {
    uint8_t _pad_0x0[1396];
    uint32_t f0x574_32;
    uint64_t f0x578_64;
    uint8_t _pad_0x580[56];
    uint64_t f0x5b8_64;
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[84];
    uint32_t f0x61c_32;
    uint32_t f0x620_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1ed0_0) == 1572, "");
struct s_1409d1f80_0 {
    uint8_t _pad_0x0[1348];
    uint32_t f0x544_32;
    uint64_t f0x548_64;
    uint8_t _pad_0x550[4];
    uint32_t f0x554_32;
    uint64_t f0x558_64;
    uint8_t _pad_0x560[88];
    uint64_t f0x5b8_64;
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[24];
    uint32_t f0x5e0_32;
    uint8_t _pad_0x5e4[4];
    union { uint64_t f0x5e8_64; double f0x5e8_f64; };
    uint8_t _pad_0x5f0[24];
    uint64_t f0x608_64;
    uint8_t _pad_0x610[2];
    uint16_t f0x612_16;
    uint8_t _pad_0x614[16];
    uint32_t f0x624_32;
    uint32_t f0x628_32;
    uint8_t _pad_0x62c[6];
    uint8_t f0x632_8;
    uint8_t _pad_0x633[49];
    uint32_t f0x664_32;
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1f80_0) == 1648, "");
struct s_1409d2190_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2190_0) == 14, "");
#define s_1409d15c0_0 class_1466279e0
#define s_1409d1d60_0 class_1466279e0
#define s_1409d1ed0_1 class_1466279e0
#define s_1409d1f80_1 class_1466279e0
#define s_1409d2030_0 class_146627bd0
#define s_1409d1e60_0 class_146627e80

struct class_1466279e0;
struct class_146627e80;
struct s_1409d15c0_32;
#define s_1409d1e60_0 class_146627e80
struct class_146627e80;
struct s_1409d1ed0_0;
struct s_1409d1f80_0;
#define s_1409d2030_0 class_146627bd0
struct class_146627bd0;
struct s_1409d2190_0;
struct s_1409d2190_0;
struct s_1409d15c0_35;

extern uint8_t g_149e25cc8[];
extern uint8_t g_149e25d00[];
extern uint32_t g_149e25d38;
extern uint16_t g_14aa341a2;
extern uint16_t g_14aa341a4;
extern uint16_t g_14aa341a6;

void sub_1409d15c0(struct class_1466279e0 *a1);
float sub_1409d1d30(uint128_t a1, struct s_1409d1d30_1 *a2);
float sub_1409d1d60(struct class_1466279e0 *a1);
void sub_1409d1da0(void *a1, uint128_t a2);
uint128_t sub_1409d1e30(float a1);
float sub_1409d1e60(struct s_1409d1e60_0 *a1, struct class_1466279e0 *a2);
float sub_1409d1ed0(struct s_1409d1ed0_0 *a1, struct class_1466279e0 *a2);
void sub_1409d1f80(struct s_1409d1f80_0 *a1, struct class_1466279e0 *a2);
double sub_1409d2030(struct s_1409d2030_0 *a1);
uint64_t sub_1409d2080(struct class_146627e80 *self);
void *sub_1409d2090(uint16_t a1);
void sub_1409d20b0(uint32_t a1, void *a2, void *a3);
void sub_1409d2190(struct s_1409d2190_0 *a1, struct s_1409d2190_1 *a2);
uint128_t sub_1409d2340(struct s_1409d2340_0 *a1, double a2);
__regs_t sub_1409d2470(uint8_t a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
