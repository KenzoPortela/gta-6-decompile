#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d8e4c0_0 s_144d8e460_0
#define s_144d8e910_0 s_144d8e460_0
#define s_144d8eb80_0 s_144d8e460_0
#define s_144d8ebd0_0 s_144d8e470_0
#define s_144d8ebd0_32 s_144d8e470_32
#define s_144d8e910_32 s_144d8e4c0_32
#define s_144d8eb80_16 s_144d8e4c0_32
#define s_144d8e4c0_33 s_140253370_32
#define s_144d8e4c0_34 s_1400ca9a0_35
#define s_144d8e4c0_35 s_140130150_34
#define s_144d8e4c0_36 s_140052c00_37
#define s_144d8e4c0_37 s_1400ca9a0_35
#define s_144d8e4c0_38 s_140308e40_1
#define s_144d8eb80_32 s_1400fddc0_33

struct s_144d8e470_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[37];
    uint8_t f0x61_8;
    uint8_t _pad_0x62[70];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[104];
    uint64_t f0x120_64;
    uint8_t f0x128_8;
    uint8_t _pad_0x129[231];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8e470_0) == 536, "");
struct s_144d8e470_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[176];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8e470_32) == 224, "");
struct s_144d8e4c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8e4c0_32) == 64, "");
struct s_144d8e760_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[96];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[116];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[92];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[136];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[8];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[16];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8e760_0) == 576, "");
struct s_144d8e760_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8e760_32) == 49, "");
struct s_144d8e910_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8e910_33) == 76, "");
struct s_144d8ebd0_33 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[10];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8ebd0_33) == 34, "");

struct s_144d8e470_0;
struct s_144d8e460_0;
struct s_144d8e760_0;
struct s_144d8e460_0;
struct s_144d8e460_0;
struct s_144d8e4c0_32;
struct s_144d8e470_0;

void sub_144d8e470(struct s_144d8e470_0 *a1);
int32_t sub_144d8e4c0(struct s_144d8e4c0_0 *a1);
int32_t sub_144d8e760(struct s_144d8e760_0 *a1, void *a2);
int32_t sub_144d8e910(struct s_144d8e910_0 *a1, void *a2);
struct s_144d8eb80_16 *sub_144d8eb80(struct s_144d8eb80_0 *a1);
int32_t sub_144d8ebd0(struct s_144d8ebd0_0 *a1);

#ifdef __cplusplus
}
#endif
