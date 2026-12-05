#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5e540_41 s_140499480_0
#define s_140a5e540_32 s_140001550_32
#define s_140a5e540_34 s_140096f50_134
#define s_140a5e540_36 s_140003340_34
#define s_140a5e540_37 s_140040120_33
#define s_140a5e540_38 s_140003fc0_33
#define s_140a5e540_39 s_140003a10_33
#define s_140a5e540_40 s_140040120_33
#define s_140a5e540_43 s_14004a9e0_33
#define s_140a5e540_45 s_140032130_34
#define s_140a5e540_47 s_140a5e540_46
#define s_140a5dde0_2 s_140a5db50_2

struct s_140a5e540_1 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint16_t f0x94_16;
    uint8_t _pad_0x96[18];
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[10];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e540_1) == 188, "");
struct s_140a5e540_33 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[3];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[40];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[24];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e540_33) == 328, "");
struct s_140a5e540_35 {
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[7];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e540_35) == 272, "");
struct s_140a5e540_42 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e540_42) == 69, "");
struct s_140a5e540_44 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[6];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
    uint8_t _pad_0x102[6];
    uint64_t f0x108_64;
    uint16_t f0x110_16;
    uint8_t _pad_0x112[6];
    uint64_t f0x118_64;
    uint16_t f0x120_16;
    uint8_t _pad_0x122[14];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[6];
    uint64_t f0x148_64;
    uint16_t f0x150_16;
    uint8_t _pad_0x152[6];
    uint64_t f0x158_64;
    uint16_t f0x160_16;
    uint8_t _pad_0x162[6];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
    uint8_t _pad_0x172[6];
    uint64_t f0x178_64;
    uint16_t f0x180_16;
    uint8_t _pad_0x182[6];
    uint64_t f0x188_64;
    uint16_t f0x190_16;
    uint8_t _pad_0x192[6];
    uint64_t f0x198_64;
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[6];
    uint64_t f0x1a8_64;
    uint16_t f0x1b0_16;
    uint8_t _pad_0x1b2[6];
    uint64_t f0x1b8_64;
    uint16_t f0x1c0_16;
    uint8_t _pad_0x1c2[6];
    uint64_t f0x1c8_64;
    uint16_t f0x1d0_16;
    uint8_t _pad_0x1d2[6];
    uint64_t f0x1d8_64;
    uint16_t f0x1e0_16;
    uint8_t _pad_0x1e2[6];
    uint64_t f0x1e8_64;
    uint16_t f0x1f0_16;
    uint8_t _pad_0x1f2[6];
    uint64_t f0x1f8_64;
    uint16_t f0x200_16;
    uint8_t _pad_0x202[6];
    uint64_t f0x208_64;
    uint16_t f0x210_16;
    uint8_t _pad_0x212[6];
    uint64_t f0x218_64;
    uint16_t f0x220_16;
    uint8_t _pad_0x222[6];
    uint64_t f0x228_64;
    uint16_t f0x230_16;
    uint8_t _pad_0x232[6];
    uint64_t f0x238_64;
    uint16_t f0x240_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e540_44) == 578, "");
struct s_140a5e540_46 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint64_t f0x15_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e540_46) == 29, "");
struct s_140a5e540_48 {
    uint8_t _pad_0x0[576];
    uint16_t f0x240_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e540_48) == 578, "");

struct class_146205ec0;
struct s_140a5db50_2;
struct s_140a5e540_1;


#ifdef __cplusplus
}
#endif
