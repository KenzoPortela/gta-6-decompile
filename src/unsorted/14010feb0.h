#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14010ff10_0 s_14010feb0_0
#define s_1401100e0_0 s_14010feb0_0
#define s_1401100e0_32 s_14010ff10_32
#define s_1401100e0_34 s_1400065c0_32

struct s_14010feb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[18];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[48];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[4];
    uint16_t f0xb4_16;
    uint8_t _pad_0xb6[2];
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
    uint8_t f0xba_8;
    uint8_t f0xbb_8;
    uint8_t f0xbc_8;
    uint8_t f0xbd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010feb0_0) == 190, "");
struct s_14010ff10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010ff10_32) == 108, "");
struct s_14010ff10_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010ff10_33) == 20, "");
struct s_1401100e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[7];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[16];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401100e0_33) == 189, "");

struct s_14010feb0_0;
struct s_14010feb0_0;
struct s_14010feb0_0;

extern uint64_t g_149ab7d58;
extern uint16_t g_149ab7d60;
extern uint8_t g_149ab7da0[];
extern uint8_t g_149ab7de0[];

void sub_14010feb0(struct s_14010feb0_0 *a1);
void sub_14010ff10(struct s_14010ff10_0 *a1);
void sub_1401100e0(struct s_1401100e0_0 *a1);

#ifdef __cplusplus
}
#endif
