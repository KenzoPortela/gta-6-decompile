#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422739a0_1 s_1401a1250_0
#define s_142273df0_0 s_140003fc0_0

struct s_1422739f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422739f0_0) == 12, "");
struct s_142273a50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[2];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[2];
    uint16_t f0xfa_16;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[2];
    uint16_t f0x10a_16;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[2];
    uint16_t f0x11a_16;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[2];
    uint16_t f0x12a_16;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[2];
    uint16_t f0x13a_16;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[2];
    uint16_t f0x14a_16;
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[2];
    uint16_t f0x15a_16;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[2];
    uint16_t f0x16a_16;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[2];
    uint16_t f0x17a_16;
    uint8_t _pad_0x17c[4];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[2];
    uint16_t f0x1aa_16;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[2];
    uint16_t f0x1ba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142273a50_0) == 444, "");
struct s_142273f20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142273f20_0) == 32, "");

struct class_14659e650;
struct s_1401a1250_0;
struct s_1422739f0_0;
struct s_142273a50_0;
struct s_140003fc0_0;
struct s_142273f20_0;

extern uint64_t g_14684ecd8;

void sub_1422739a0(uint64_t a1, struct s_1422739a0_1 *a2);
void sub_1422739f0(struct s_1422739f0_0 *a1);
void sub_142273a50(struct s_142273a50_0 *a1);
void sub_142273df0(struct s_142273df0_0 *a1);
struct class_14659e650 *sub_142273ec0(void);
struct s_142273f20_0 *sub_142273ed0(void);
void sub_142273f00(uint64_t a1, struct s_142273f20_0 *a2);
void sub_142273f10(uint64_t a1, struct s_1422739f0_0 *a2);
struct s_142273f20_0 *sub_142273f20(struct s_142273f20_0 *a1);

#ifdef __cplusplus
}
#endif
