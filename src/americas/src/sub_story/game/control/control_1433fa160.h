#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433fa370_34 s_1400016d0_33
#define s_1433faba0_32 s_1400016d0_33
#define s_1433fa160_1 s_14006aff0_33
#define s_1433fa160_33 s_140001440_32
#define s_1433fa160_36 s_140031a00_38
#define s_1433faba0_0 s_1433fa370_0
#define s_1433fb8e0_0 s_1433fa370_0
#define s_1433fa370_37 s_14012c540_34
#define s_1433fa370_38 s_1433fa370_36
#define s_1433fa370_40 s_1433fa370_39
#define s_1433faba0_3 s_1401af780_32
#define s_1433faba0_33 s_1401f1940_51
#define s_1433faba0_35 s_1400076c0_35
#define s_1433fb8e0_1 s_140253370_32
#define s_144787580_0 s_14003bdc0_0

struct s_1433fa160_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fa160_32) == 168, "");
struct s_1433fa160_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fa160_34) == 140, "");
struct s_1433fa160_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fa160_35) == 32, "");
struct s_1433fa280_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fa280_32) == 168, "");
struct s_1433fa370_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[40];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[20];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fa370_0) == 147, "");
struct s_1433fa370_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[1416];
    uint32_t f0x5b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fa370_32) == 1464, "");
struct s_1433fa370_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fa370_33) == 160, "");
struct s_1433fa370_35 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[1304];
    uint32_t f0x5f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fa370_35) == 1524, "");
struct s_1433fa370_36 {
    uint8_t _pad_0x0[1601];
    uint8_t f0x641_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fa370_36) == 1602, "");
struct s_1433fa370_39 {
    uint8_t _pad_0x0[1600];
    uint8_t f0x640_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fa370_39) == 1601, "");
struct s_1433faba0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433faba0_34) == 136, "");
#define s_1433faba0_36 class_146699e40

struct class_146401af0;
struct s_14006aff0_33;
struct s_1433fa370_0;
struct s_1433fa370_0;
struct s_1401af780_32;
struct s_1433fa370_0;
struct s_140253370_32;
struct s_14003bdc0_0;

uint64_t sub_1433fa370(struct s_1433fa370_0 *a1, uint8_t a2, struct s_144787580_0 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_1433fab50(int32_t a1);
void sub_1433faba0(struct s_1433faba0_0 *a1, void *a2, uint8_t a3, struct s_1433faba0_3 *a4);
int8_t sub_1433fb8e0(struct s_1433fb8e0_0 *a1, struct s_1433fb8e0_1 *a2);

#ifdef __cplusplus
}
#endif
