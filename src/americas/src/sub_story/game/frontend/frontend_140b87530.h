#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b87530_1 s_1400016d0_33
#define s_140b87880_3 s_1400016d0_33
#define s_140b87750_32 s_140001440_32
#define s_140b87800_0 s_1408abf30_32
#define s_140b87880_32 s_140b87800_0
#define s_140b87830_32 s_140001440_32
#define s_1407b7730_0 s_1407b7640_0
#define s_144db7a60_0 s_140214df0_32

struct s_140b87700_32 {
    uint8_t _pad_0x0[1689];
    uint8_t f0x699_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b87700_32) == 1690, "");
struct s_140b87830_0 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[11];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[128];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint8_t f0x154_8;
    uint8_t _pad_0x155[3];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[128];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[48];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[432];
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[2];
    uint8_t f0x3da_8;
    uint8_t _pad_0x3db[1];
    uint32_t f0x3dc_32;
    uint8_t _pad_0x3e0[4];
    uint32_t f0x3e4_32;
    uint8_t _pad_0x3e8[1];
    uint8_t f0x3e9_8;
    uint8_t _pad_0x3ea[2];
    uint32_t f0x3ec_32;
    uint32_t f0x3f0_32;
    uint8_t _pad_0x3f4[64];
    union { uint32_t f0x434_32; float f0x434_f32; };
    uint8_t _pad_0x438[29];
    uint8_t f0x455_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b87830_0) == 1110, "");
#define s_140b87530_0 class_1464765b0
#define s_140b87880_0 class_1464765b0

struct class_1464765b0;
struct s_1407b7640_0;
struct s_1400016d0_33;
struct s_1408abf30_32;
struct s_140b87830_0;
struct s_1400016d0_33;
struct s_140214df0_32;

void sub_140b87530(struct class_1464765b0 *a1, struct s_140b87530_1 *a2, struct s_1407b7730_0 *a3, void *a4);
void sub_140b87700(uint32_t a1);
void sub_140b87750(struct s_140b87800_0 *a1, struct s_144db7a60_0 *a2, uint128_t a3);
void sub_140b877d0(void *a1, uint8_t a2);
int8_t sub_140b87800(struct s_140b87800_0 *a1, float a2);
void sub_140b87830(struct s_140b87830_0 *a1, float a2);
void sub_140b87880(struct class_1464765b0 *a1, void *a2, void *a3, struct s_140b87880_3 *a4);

#ifdef __cplusplus
}
#endif
