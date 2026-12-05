#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140399be0_32 s_140001550_32
#define s_140399be0_33 s_140003a10_33
#define s_140399be0_36 s_140003a10_33
#define s_140399be0_38 s_140003a10_33

struct s_140399be0_34 {
    uint8_t _pad_0x0[2209];
    uint8_t f0x8a1_8;
    uint8_t _pad_0x8a2[2];
    uint32_t f0x8a4_32;
    uint8_t _pad_0x8a8[72];
    uint64_t f0x8f0_64;
    uint64_t f0x8f8_64;
    uint64_t f0x900_64;
    uint32_t f0x908_32;
    uint8_t _pad_0x90c[4];
    uint32_t f0x910_32;
    uint32_t f0x914_32;
    uint32_t f0x918_32;
    uint8_t _pad_0x91c[52];
    uint32_t f0x950_32;
    uint8_t _pad_0x954[2388];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399be0_34) == 4800, "");
struct s_140399be0_35 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[52];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[208];
    uint64_t f0x13c_64;
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint64_t f0x154_64;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[192];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399be0_35) == 552, "");
struct s_140399be0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[224];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399be0_37) == 244, "");

void sub_140399be0(uint8_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
