#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fec760_33 s_140001830_35
#define s_140fec760_34 s_14006a390_32
#define s_140fec760_35 s_140050480_35
#define s_140fec760_38 s_14003aff0_32
#define s_140fec760_39 s_1400065c0_32

struct s_140fec760_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec760_1) == 177, "");
struct s_140fec760_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[304];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec760_32) == 328, "");
struct s_140fec760_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec760_36) == 28, "");
struct s_140fec760_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[13];
    uint8_t f0x9d_8;
    uint8_t _pad_0x9e[2];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[92];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[4];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[13];
    uint8_t f0x13d_8;
    uint8_t _pad_0x13e[2];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[92];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[4];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[13];
    uint8_t f0x1dd_8;
    uint8_t _pad_0x1de[18];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec760_37) == 497, "");

struct class_1465005f0;
struct class_146500a10;
struct s_140fec760_1;

extern const uint8_t g_1465005f0[];

struct class_1465005f0 *sub_140fec6b0(struct s_140fec760_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
struct class_146500a10 *sub_140fec6f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
