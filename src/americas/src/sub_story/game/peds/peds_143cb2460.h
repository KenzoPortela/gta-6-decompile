#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cb2780_32 s_1400016d0_33
#define s_143cb2580_0 s_140151770_33
#define s_143cb2530_32 s_140001440_32
#define s_143cb2580_32 s_1407625d0_1
#define s_143cb2580_33 s_1400065c0_32
#define s_143cb2650_32 s_140309e30_32
#define s_143cb2730_33 s_140001000_32
#define s_143cb2780_33 s_140001000_32

struct s_143cb2730_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[11776];
    uint8_t f0x2e10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cb2730_32) == 11793, "");
struct s_143cb27f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4160];
            uint16_t f0x1040_16;
            uint8_t _pad_0x1042[6];
            uint64_t f0x1048_64;
            uint8_t _pad_0x1050[24];
            uint64_t f0x1068_64;
            uint64_t f0x1070_64;
            uint64_t f0x1078_64;
            uint64_t f0x1080_64;
            uint64_t f0x1088_64;
            uint64_t f0x1090_64;
            uint64_t f0x1098_64;
            uint64_t f0x10a0_64;
            uint64_t f0x10a8_64;
            uint64_t f0x10b0_64;
            uint64_t f0x10b8_64;
            uint64_t f0x10c0_64;
            uint64_t f0x10c8_64;
            uint64_t f0x10d0_64;
            uint64_t f0x10d8_64;
            uint64_t f0x10e0_64;
            uint64_t f0x10e8_64;
            uint8_t _pad_0x10f0[64];
            uint64_t f0x1130_64;
            uint8_t _pad_0x1138[552];
            uint64_t f0x1360_64;
            uint8_t _pad_0x1368[32];
            uint64_t f0x1388_64;
            uint32_t f0x1390_32;
            uint32_t f0x1394_32;
            uint64_t f0x1398_64;
            uint8_t _pad_0x13a0[528];
            uint32_t f0x15b0_32;
            uint8_t _pad_0x15b4[4172];
            uint64_t f0x2600_64;
            uint8_t _pad_0x2608[384];
            uint64_t f0x2788_64;
            uint8_t _pad_0x2790[608];
            uint32_t f0x29f0_32;
            uint32_t f0x29f4_32;
            uint64_t f0x29f8_64;
            uint8_t _pad_0x2a00[1088];
            uint64_t f0x2e40_64;
            uint8_t _pad_0x2e48[800];
            uint64_t f0x3168_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5552];
            uint64_t f0x15b0_64;
            uint8_t _pad1_0x15b8[4172];
            uint32_t f0x2604_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cb27f0_0) == 12656, "");
#define s_143cb2460_32 class_146628a10

struct s_14286fbb0_0;
struct s_140151770_33;
struct s_143cb27f0_0;

struct s_143cb27f0_0 *class_14653ec90__vf0_off1(struct s_143cb27f0_0 *a1, uint32_t a2);
void sub_143cb2530(void *a1);
void sub_143cb2580(struct s_143cb2580_0 *a1, uint32_t a2);
void sub_143cb2650(uint32_t a1);
void sub_143cb26e0(uint64_t a1);
uint64_t sub_143cb2730(void *a1);
void sub_143cb2770(uint64_t a1, struct s_14286fbb0_0 *a2);
uint64_t sub_143cb2780(void *a1);
void sub_143cb27f0(struct s_143cb27f0_0 *a1);

#ifdef __cplusplus
}
#endif
