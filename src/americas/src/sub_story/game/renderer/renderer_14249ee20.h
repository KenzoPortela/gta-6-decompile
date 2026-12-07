#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14249f200_16 s_140003340_34
#define s_14249f2d0_32 s_14006aff0_33
#define s_14249f650_16 s_140fb4380_38
#define s_14249f680_1 s_140fb4380_38

struct s_14249ee20_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249ee20_0) == 288, "");
struct s_14249eff0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249eff0_0) == 112, "");
struct s_14249f080_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249f080_0) == 160, "");
struct s_14249f230_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249f230_1) == 40, "");
struct s_14249f2d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[196];
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[88];
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint32_t f0x150_32;
            uint32_t f0x154_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
            uint8_t _pad1_0x140[16];
            uint64_t f0x150_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249f2d0_0) == 344, "");
struct s_14249f520_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249f520_0) == 112, "");

struct class_14659e650;
struct s_14122a8b0_0;
struct s_14154f150_0;
struct s_14154f1e0_0;
struct s_14249ee20_0;
struct s_14249eff0_0;
struct s_14249f080_0;
struct s_140003340_34;
struct s_14249f230_1;
struct s_14249f2d0_0;
struct s_14249f520_0;
struct s_140fb4380_38;
struct s_140fb4380_38;

extern uint64_t g_1468a7678;
extern uint64_t g_1468a77a0;
extern uint64_t g_1468a7a88;
extern uint64_t g_1468a80c0;
extern uint64_t g_1468a81a0;

void sub_14249ee20(struct s_14249ee20_0 *a1);
void sub_14249eff0(struct s_14249eff0_0 *a1);
void sub_14249f080(struct s_14249f080_0 *a1);
struct class_14659e650 *sub_14249f1f0(void);
struct s_14249f200_16 *sub_14249f200(void);
void sub_14249f230(uint64_t a1, struct s_14249f230_1 *a2);
struct class_14659e650 *sub_14249f280(void);
struct s_14154f150_0 *sub_14249f290(void);
void sub_14249f2c0(uint64_t a1, struct s_14249ee20_0 *a2);
void sub_14249f2d0(struct s_14249f2d0_0 *a1);
void sub_14249f520(struct s_14249f520_0 *a1);
struct class_14659e650 *sub_14249f5e0(void);
struct s_14154f1e0_0 *sub_14249f5f0(void);
void sub_14249f620(uint64_t a1, struct s_14154f1e0_0 *a2);
void sub_14249f630(uint64_t a1, struct s_14249eff0_0 *a2);
struct class_14659e650 *sub_14249f640(void);
struct s_14249f650_16 *sub_14249f650(void);
uint128_t sub_14249f680(uint128_t a1, struct s_14249f680_1 *a2);
struct class_14659e650 *sub_14249f6a0(void);
void sub_14249f6b0(uint64_t a1, struct s_14122a8b0_0 *a2);
void sub_14249f6c0(uint64_t a1, struct s_14249f080_0 *a2);

#ifdef __cplusplus
}
#endif
