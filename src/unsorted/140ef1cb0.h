#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef1cb0_32 s_1401af390_1
#define s_140ef1cb0_35 s_14012e780_1

struct s_140ef1cb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint16_t f0x40_16;
            uint8_t _pad_0x42[6];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[136];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint16_t f0xf8_16;
            uint8_t _pad_0xfa[6];
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint32_t f0x110_32;
            uint8_t _pad_0x114[92];
            uint64_t f0x170_64;
            uint8_t _pad_0x178[120];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[4];
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint32_t f0x200_32;
            uint32_t f0x204_32;
            uint64_t f0x208_64;
            uint32_t f0x210_32;
            uint16_t f0x214_16;
            uint16_t f0x216_16;
            uint8_t f0x218_8;
            uint8_t _pad_0x219[3];
            uint32_t f0x21c_32;
            uint8_t _pad_0x220[64];
            uint32_t f0x260_32;
            uint8_t _pad_0x264[4];
            uint64_t f0x268_64;
            uint8_t f0x270_8;
            uint8_t f0x271_8;
            uint8_t f0x272_8;
            uint8_t f0x273_8;
            uint8_t f0x274_8;
            uint8_t f0x275_8;
            uint8_t f0x276_8;
            uint8_t f0x277_8;
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[4];
            uint32_t f0x280_32;
            uint32_t f0x284_32;
            uint8_t _pad_0x288[280];
            uint32_t f0x3a0_32;
            uint8_t _pad_0x3a4[76];
            uint32_t f0x3f0_32;
            uint8_t _pad_0x3f4[28];
            uint16_t f0x410_16;
            uint8_t _pad_0x412[30];
            uint16_t f0x430_16;
            uint8_t _pad_0x432[30];
            uint16_t f0x450_16;
            uint8_t _pad_0x452[30];
            uint16_t f0x470_16;
            uint8_t _pad_0x472[14];
            uint32_t f0x480_32;
            uint8_t _pad_0x484[28];
            uint32_t f0x4a0_32;
            uint8_t f0x4a4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[640];
            uint64_t f0x280_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1cb0_0) == 1189, "");
struct s_140ef1cb0_33 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[138];
    uint8_t f0x122_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1cb0_33) == 291, "");
struct s_140ef1cb0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1cb0_34) == 24, "");

struct s_140ef1cb0_0;

int32_t sub_140ef1cb0(struct s_140ef1cb0_0 *a1);

#ifdef __cplusplus
}
#endif
