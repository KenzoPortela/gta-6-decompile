#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c2bb0_1 s_1400016d0_33
#define s_1404c2bb0_33 s_140001440_32
#define s_1404c2c70_32 s_14003d350_38
#define s_1404c2c90_33 s_1402cac40_0

struct s_1404c2bb0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[7];
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t f0x69_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2bb0_0) == 106, "");
struct s_1404c2bb0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2bb0_32) == 32, "");
struct s_1404c2bb0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[9];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[108];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2bb0_34) == 144, "");
struct s_1404c2c90_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2c90_32) == 4224, "");
struct s_1404c2c90_34 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2c90_34) == 4208, "");
struct s_1404c2c90_35 {
    uint8_t _pad_0x0[320];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2c90_35) == 324, "");
struct s_1404c2d80_32 {
    uint8_t _pad_0x0[4232];
    uint64_t f0x1088_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2d80_32) == 4240, "");

struct s_1404c2bb0_0;
struct s_1400016d0_33;
#define s_1452cd0d0_0 class_146377de0
struct class_146377de0;

extern uint32_t g_147c260cc;
extern uint32_t g_147c260d0;
extern uint32_t g_147c260d4;

void sub_1404c2bb0(struct s_1404c2bb0_0 *a1, struct s_1404c2bb0_1 *a2);
void *sub_1404c2c70(struct s_1452cd0d0_0 *a1);
uint128_t sub_1404c2c90(uint32_t a1);
int32_t sub_1404c2d80(uint32_t a1, uint32_t a2);
int32_t sub_1404c2dc0(void *a1, uint32_t a2);
float sub_1404c2dd0(uint128_t a1);

#ifdef __cplusplus
}
#endif
