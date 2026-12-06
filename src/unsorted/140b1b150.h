#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b1b7d0_0 s_1400016d0_33
#define s_140b1ba90_0 s_1400016d0_33
#define s_140b1be70_1 s_1400016d0_33
#define s_140b1bf40_33 s_140007c20_0
#define s_140b1bf40_36 s_140007c20_0
#define s_140b1bf40_35 s_14002cd70_0
#define s_140b1b160_32 s_1400095a0_32
#define s_140b1b1d0_32 s_140031d50_32
#define s_140b1b1d0_34 s_140031d50_32
#define s_140b1bf40_0 s_140b1b1d0_35
#define s_140b1b1d0_36 s_140031d50_32
#define s_140b1bf40_32 s_140b1b1d0_37
#define s_140b1b920_0 s_140b1b1d0_38
#define s_140b1bda0_0 s_140b1b1d0_38
#define s_140b1b7d0_32 s_140291880_0
#define s_140b1b7d0_33 s_1400cbc00_38
#define s_140b1b920_16 s_1400b70d0_33
#define s_140b1b920_34 s_140073030_34
#define s_140b1bb80_0 s_140050480_35
#define s_140b1bc90_32 s_140001550_32
#define s_140b1bc90_33 s_140003a10_33
#define s_140b1bc90_34 s_140003fc0_33
#define s_140b1bf40_1 s_140103a80_32
#define s_140b1bf40_34 s_140014250_35
#define s_145473810_0 s_140b1b1d0_33

struct s_140b1b1d0_0 {
    uint8_t _pad_0x0[1144];
    uint32_t f0x478_32;
    uint32_t f0x47c_32;
    uint32_t f0x480_32;
    uint32_t f0x484_32;
    uint8_t _pad_0x488[448];
    uint32_t f0x648_32;
    uint32_t f0x64c_32;
    uint32_t f0x650_32;
    uint8_t _pad_0x654[28];
    uint64_t f0x670_64;
    uint8_t _pad_0x678[20];
    uint32_t f0x68c_32;
    uint32_t f0x690_32;
    uint32_t f0x694_32;
    uint8_t _pad_0x698[536];
    uint8_t f0x8b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1b1d0_0) == 2225, "");
struct s_140b1b1d0_33 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[100];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[90];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[36];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1b1d0_33) == 328, "");
struct s_140b1b1d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[20];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1b1d0_35) == 112, "");
struct s_140b1b1d0_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1b1d0_37) == 74, "");
struct s_140b1b1d0_38 {
    uint8_t _pad_0x0[468];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint8_t f0x1dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1b1d0_38) == 477, "");
struct s_140b1b920_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[184];
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[206];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1b920_32) == 432, "");
struct s_140b1b920_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[398];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1b920_33) == 432, "");
struct s_140b1ba40_0 {
    uint8_t _pad_0x0[185];
    uint8_t f0xb9_8;
    uint8_t _pad_0xba[46];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ba40_0) == 240, "");
struct s_140b1bb80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[1];
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1bb80_32) == 95, "");
#define s_140b1be70_32 class_1463e5de0
#define s_140b1bb10_0 class_14646f650
#define s_140b1bf40_37 class_146699e40

struct s_140b1b1d0_0;
struct s_1400016d0_33;
struct s_140b1b1d0_38;
struct s_140b1ba40_0;
struct s_1400016d0_33;
#define s_140b1bb10_0 class_14646f650
struct class_14646f650;
struct s_140050480_35;
struct s_140b1b1d0_38;
struct s_1400016d0_33;
struct s_140b1b1d0_35;
struct s_140103a80_32;
struct s_145473780_0;
struct s_140b1b1d0_33;

extern uint32_t g_148fc727c;
extern uint64_t g_148fc7280;
extern uint64_t g_14909ec18;
extern uint64_t g_14909ec30;
extern uint32_t g_1490a07c0;

int8_t sub_140b1b150(void);
void sub_140b1b160(void);
void sub_140b1b1d0(struct s_140b1b1d0_0 *a1, struct s_140b1b7d0_0 *a2);
int32_t sub_140b1b6f0(uint32_t a1);
void sub_140b1b700(uint32_t a1, struct s_140b1b7d0_0 *a2);
int32_t sub_140b1b730(uint32_t a1);
void *sub_140b1b780(int32_t a1, uint32_t a2);
int32_t sub_140b1b7d0(struct s_140b1b7d0_0 *a1);
void sub_140b1b920(struct s_140b1b920_0 *a1, struct s_140b1b7d0_0 *a2, uint8_t a3);
void sub_140b1ba20(uint32_t a1, uint32_t a2);
void *sub_140b1ba40(struct s_140b1ba40_0 *a1);
void sub_140b1ba60(uint32_t a1, struct s_140b1b7d0_0 *a2);
void *sub_140b1ba90(struct s_140b1ba90_0 *a1, uint8_t a2);
int32_t sub_140b1bb10(struct s_140b1bb10_0 *a1, void *a2, void *a3);
int8_t sub_140b1bb80(struct s_140b1bb80_0 *a1, void *a2, void *a3);
void sub_140b1bc00(uint32_t a1, uint32_t a2, void *a3);
void sub_140b1bc90(struct s_145473810_0 *a1, struct s_145473780_0 *a2, void *a3, uint32_t a4, uint8_t a5);
void sub_140b1bda0(struct s_140b1bda0_0 *a1, struct s_140b1be70_1 *a2);
int32_t sub_140b1bdc0(void *a1, struct s_140b1b7d0_0 *a2);
int32_t sub_140b1be70(void *a1, struct s_140b1be70_1 *a2);
void sub_140b1bf40(struct s_140b1bf40_0 *a1, struct s_140b1bf40_1 *a2, void *a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
