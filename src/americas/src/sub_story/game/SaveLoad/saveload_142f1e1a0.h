#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f1e1b0_32 s_140145b90_0
#define s_142f1e1b0_35 s_1416aa870_32
#define s_142f1e1b0_36 s_1412db420_34
#define s_142f1e780_0 s_1401457e0_40
#define s_142f1e7c0_0 s_142f1e1b0_33
#define s_142f1e8c0_1 s_142f1e1b0_34

struct s_142f1e1b0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2];
    uint16_t f0x92_16;
    uint8_t _pad_0x94[12];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[2];
    uint16_t f0xaa_16;
    uint8_t _pad_0xac[12];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[2];
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[20];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[2];
    uint16_t f0xe2_16;
    uint8_t _pad_0xe4[12];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint16_t f0xfa_16;
    uint8_t _pad_0xfc[20];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[2];
    uint16_t f0x11a_16;
    uint8_t _pad_0x11c[12];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
    uint16_t f0x132_16;
    uint8_t _pad_0x134[12];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
    uint8_t _pad_0x14c[12];
    uint64_t f0x158_64;
    uint16_t f0x160_16;
    uint16_t f0x162_16;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[2];
    uint16_t f0x172_16;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[2];
    uint16_t f0x182_16;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[2];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[4];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[2];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f1e1b0_0) == 420, "");
struct s_142f1e1b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f1e1b0_33) == 56, "");
struct s_142f1e1b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f1e1b0_34) == 92, "");

struct class_14659e650;
struct s_1417fb740_0;
struct s_142f1e1b0_0;
struct s_1401457e0_40;
struct s_142f1e1b0_33;
struct s_142f1e1b0_34;

extern uint64_t g_146a58830;

void sub_142f1e1a0(uint64_t a1, struct s_142f1e1b0_0 *a2);
void sub_142f1e1b0(struct s_142f1e1b0_0 *a1);
void sub_142f1e780(struct s_142f1e780_0 *a1);
void sub_142f1e7c0(struct s_142f1e7c0_0 *a1, uint32_t a2);
struct class_14659e650 *sub_142f1e880(void);
struct s_1417fb740_0 *sub_142f1e890(void);
void sub_142f1e8c0(uint64_t a1, struct s_142f1e8c0_1 *a2);

#ifdef __cplusplus
}
#endif
