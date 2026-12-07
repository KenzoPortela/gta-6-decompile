#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c832d0_32 s_140001550_32
#define s_141c832d0_33 s_140003fc0_33
#define s_141c832d0_34 s_140003a10_33
#define s_141c836f0_1 s_141c836f0_0
#define s_141c836f0_32 s_140001550_32
#define s_141c836f0_33 s_140003a10_33
#define s_141c836f0_34 s_140003fc0_33
#define s_141c836f0_35 s_140003a10_33
#define s_141c836f0_36 s_140003a10_33

struct s_141c832d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c832d0_0) == 16, "");
struct s_141c83640_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[28];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[28];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[28];
    uint32_t f0xf8_32;
    uint64_t f0xfc_64;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c83640_0) == 264, "");
struct s_141c836f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[16];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[24];
    uint16_t f0x130_16;
    uint8_t _pad_0x132[6];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[16];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[16];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[16];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[16];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[16];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[16];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[16];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[16];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[16];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[28];
    uint16_t f0x268_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c836f0_0) == 618, "");

struct s_141c832d0_0;
struct s_141c83640_0;
struct s_141c836f0_0;
struct s_141c836f0_0;

void sub_141c832d0(struct s_141c832d0_0 *a1, void *a2);
struct s_141c83640_0 *sub_141c83640(struct s_141c83640_0 *a1);
void sub_141c836f0(struct s_141c836f0_0 *a1, struct s_141c836f0_1 *a2, int64_t a3);

#ifdef __cplusplus
}
#endif
