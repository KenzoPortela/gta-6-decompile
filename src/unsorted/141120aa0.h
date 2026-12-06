#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141120aa0_41 s_1400016d0_33
#define s_141120aa0_37 s_14023d040_32
#define s_141120aa0_0 s_140380670_0
#define s_141120f90_0 s_140380670_0
#define s_141120aa0_35 s_140007de0_32
#define s_141120aa0_38 s_1401e0fd0_57
#define s_141120aa0_39 s_140001440_32
#define s_141120aa0_40 s_140004330_32
#define s_141120aa0_43 s_1401148f0_33
#define s_141120aa0_44 s_140715b10_32
#define s_141120aa0_45 s_140001140_32
#define s_141120aa0_46 s_140007de0_32
#define s_141120f90_32 s_140001140_32
#define s_1411210b0_0 s_140014c20_0
#define s_1450fcf60_0 s_14023cbc0_0

struct s_141120aa0_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2460];
    uint64_t f0xa70_64;
    uint8_t _pad_0xa78[179];
    uint8_t f0xb2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141120aa0_32) == 2860, "");
struct s_141120aa0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[116];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[136];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141120aa0_33) == 276, "");
struct s_141120aa0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2528];
    uint32_t f0xab4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141120aa0_36) == 2744, "");
struct s_141120aa0_48 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[174];
    uint8_t f0xc6_8;
    uint8_t _pad_0xc7[105];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[16];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[72];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[2];
    uint16_t f0x1d2_16;
    uint8_t _pad_0x1d4[10];
    uint16_t f0x1de_16;
    uint8_t _pad_0x1e0[8];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[80];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141120aa0_48) == 584, "");
struct s_1411210b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[48];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[1008];
            uint32_t f0x43c_32;
            uint8_t _pad_0x440[87];
            uint8_t f0x497_8;
            uint8_t _pad_0x498[2444];
            uint8_t f0xe24_8;
            uint8_t _pad_0xe25[35];
            uint32_t f0xe48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[73];
            uint8_t f0x49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411210b0_32) == 3660, "");
#define s_141120aa0_34 class_1462e6510
#define s_141120aa0_42 class_1462e6510
#define s_141120aa0_47 class_1463ca1c0
#define s_141120aa0_49 class_146628a10

struct class_146705a30;
struct s_140014c20_0;
struct s_14023cbc0_0;

uint128_t sub_141120f90(struct class_146705a30 *a1, struct s_1450fcf60_0 *a2);
void sub_1411210b0(struct s_1411210b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
