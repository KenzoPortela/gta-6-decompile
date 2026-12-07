#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141479280_0 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[24];
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
    uint16_t f0x1bc_16;
    uint8_t f0x1be_8;
    uint8_t _pad_0x1bf[1];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[76];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[28];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[20];
    uint32_t f0x248_32;
    uint16_t f0x24c_16;
    uint8_t f0x24e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479280_0) == 591, "");
struct s_141479340_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[2];
    uint64_t f0x34_64;
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[34];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479340_0) == 101, "");

struct class_146537970;
struct s_141479280_0;
struct s_141479340_0;

struct s_141479280_0 *sub_141479280(struct s_141479280_0 *a1);
struct s_141479340_0 *sub_141479340(struct s_141479340_0 *a1);

#ifdef __cplusplus
}
#endif
