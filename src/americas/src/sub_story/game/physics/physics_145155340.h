#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145155340_1 s_140268300_33
#define s_145155340_33 s_14001b020_1
#define s_145155720_32 s_140001550_32
#define s_145155720_33 s_140003a10_33
#define s_145155720_34 s_140003fc0_33
#define s_145155720_35 s_140003a10_33
#define s_145155720_36 s_140003a10_33
#define s_145155720_37 s_140003a10_33
#define s_145155b10_0 s_140038110_0

struct s_145155720_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[12];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[20];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[16];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[348];
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[4];
            uint32_t f0x1d0_32;
            uint8_t _pad_0x1d4[200];
            uint32_t f0x29c_32;
            uint8_t _pad_0x2a0[8];
            uint64_t f0x2a8_64;
            uint64_t f0x2b0_64;
            uint8_t _pad_0x2b8[32];
            uint32_t f0x2d8_32;
            uint8_t _pad_0x2dc[132];
            uint32_t f0x360_32;
            uint8_t _pad_0x364[4];
            uint32_t f0x368_32;
            uint8_t _pad_0x36c[200];
            uint32_t f0x434_32;
            uint8_t _pad_0x438[8];
            uint64_t f0x440_64;
            uint64_t f0x448_64;
            uint8_t _pad_0x450[32];
            uint32_t f0x470_32;
            uint8_t _pad_0x474[100];
            uint32_t f0x4d8_32;
            uint8_t f0x4dc_8;
            uint8_t _pad_0x4dd[99];
            uint64_t f0x540_64;
            uint8_t f0x548_8;
            uint8_t _pad_0x549[3];
            uint32_t f0x54c_32;
            uint8_t _pad_0x550[40];
            uint32_t f0x578_32;
            uint8_t _pad_0x57c[196];
            uint16_t f0x640_16;
            uint8_t _pad_0x642[158];
            uint64_t f0x6e0_64;
            uint8_t _pad_0x6e8[4];
            uint32_t f0x6ec_32;
            uint32_t f0x6f0_32;
            uint8_t _pad_0x6f4[12];
            uint8_t f0x700_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1400];
            uint64_t f0x578_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145155720_0) == 1793, "");
struct s_145155ab0_0 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint32_t f0x52_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145155ab0_0) == 86, "");
struct s_145155b30_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[256];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145155b30_0) == 293, "");
#define s_145155340_32 class_146628a10

struct s_140280040_1;
struct s_140268300_33;
struct s_145155720_0;
struct s_145155ab0_0;
struct s_140038110_0;
struct s_145155b30_0;

extern const v256_t g_14616b8e0;

void sub_145155340(struct s_140280040_1 *a1, struct s_145155340_1 *a2);
struct s_145155720_0 *sub_145155720(struct s_145155720_0 *a1);
struct s_145155ab0_0 *sub_145155ab0(struct s_145155ab0_0 *a1);
struct s_145155b10_0 *sub_145155b10(struct s_145155b10_0 *a1);
void sub_145155b30(struct s_145155b30_0 *a1);

#ifdef __cplusplus
}
#endif
