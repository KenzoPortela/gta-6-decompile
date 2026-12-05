#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140117cd0_0 s_1400f9c40_0
#define s_140117cd0_33 s_140003c30_33
#define s_140117d30_33 s_1401004e0_35

struct s_140117d30_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[35];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint16_t f0x50_16;
            uint8_t f0x52_8;
            uint8_t _pad_0x53[21];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint16_t f0x78_16;
            uint8_t _pad_0x7a[227];
            uint8_t f0x15d_8;
            uint8_t _pad_0x15e[24];
            uint16_t f0x176_16;
            uint8_t _pad_0x178[4];
            uint32_t f0x17c_32;
            uint8_t _pad_0x180[32];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[32];
            uint32_t f0x1c4_32;
            uint8_t f0x1c8_8;
            uint8_t _pad_0x1c9[7];
            uint64_t f0x1d0_64;
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[36];
            uint64_t f0x200_64;
            uint8_t f0x208_8;
            uint8_t _pad_0x209[3];
            uint32_t f0x20c_32;
            uint32_t f0x210_32;
            uint32_t f0x214_32;
            uint32_t f0x218_32;
            uint8_t _pad_0x21c[24];
            uint8_t f0x234_8;
            uint8_t _pad_0x235[11];
            uint32_t f0x240_32;
            uint8_t _pad_0x244[92];
            uint64_t f0x2a0_64;
            uint8_t _pad_0x2a8[32];
            uint64_t f0x2c8_64;
            uint8_t _pad_0x2d0[8];
            uint8_t f0x2d8_8;
            uint8_t _pad_0x2d9[375];
            uint64_t f0x450_64;
            uint8_t _pad_0x458[72];
            uint32_t f0x4a0_32;
            uint8_t _pad_0x4a4[2460];
            uint8_t f0xe40_8;
            uint8_t _pad_0xe41[14];
            uint8_t f0xe4f_8;
            uint8_t f0xe50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[544];
            uint32_t f0x234_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117d30_32) == 3665, "");
#define s_140117cd0_32 class_1462e6510
#define s_140117d30_0 class_1462e6510

struct s_1400f9c40_0;
#define s_140117d30_0 class_1462e6510
struct class_1462e6510;

void sub_140117cd0(struct s_140117cd0_0 *a1, uint64_t a2);
int32_t sub_140117d30(struct s_140117d30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
