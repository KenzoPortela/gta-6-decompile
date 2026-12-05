#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140dc2d50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2d50_0) == 128, "");
struct s_140dc2e80_1 {
    uint8_t _pad_0x0[17440];
    uint32_t f0x4420_32;
    uint32_t f0x4424_32;
    uint8_t f0x4428_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2e80_1) == 17449, "");
struct s_140dc2e80_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[17836];
    uint32_t f0x45d8_32;
    uint8_t _pad_0x45dc[17836];
    uint32_t f0x8b88_32;
    uint8_t _pad_0x8b8c[17836];
    uint32_t f0xd138_32;
    uint8_t _pad_0xd13c[17836];
    uint32_t f0x116e8_32;
    uint8_t _pad_0x116ec[17836];
    uint32_t f0x15c98_32;
    uint8_t _pad_0x15c9c[17836];
    uint32_t f0x1a248_32;
    uint8_t _pad_0x1a24c[17836];
    uint32_t f0x1e7f8_32;
    uint8_t _pad_0x1e7fc[17836];
    uint32_t f0x22da8_32;
    uint8_t _pad_0x22dac[17836];
    uint32_t f0x27358_32;
    uint8_t _pad_0x2735c[17836];
    uint32_t f0x2b908_32;
    uint8_t _pad_0x2b90c[17836];
    uint32_t f0x2feb8_32;
    uint8_t _pad_0x2febc[17836];
    uint32_t f0x34468_32;
    uint8_t _pad_0x3446c[17836];
    uint32_t f0x38a18_32;
    uint8_t _pad_0x38a1c[17836];
    uint32_t f0x3cfc8_32;
    uint8_t _pad_0x3cfcc[17836];
    uint32_t f0x41578_32;
    uint8_t _pad_0x4157c[17836];
    uint32_t f0x45b28_32;
    uint8_t _pad_0x45b2c[17836];
    uint32_t f0x4a0d8_32;
    uint8_t _pad_0x4a0dc[17836];
    uint32_t f0x4e688_32;
    uint8_t _pad_0x4e68c[17836];
    uint32_t f0x52c38_32;
    uint8_t _pad_0x52c3c[17836];
    uint32_t f0x571e8_32;
    uint8_t _pad_0x571ec[17836];
    uint32_t f0x5b798_32;
    uint8_t _pad_0x5b79c[17836];
    uint32_t f0x5fd48_32;
    uint8_t _pad_0x5fd4c[17836];
    uint32_t f0x642f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2e80_32) == 410364, "");
struct s_140dc2e80_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[156];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[13];
    uint8_t f0xcd_8;
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[45];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[93];
    uint8_t f0x15d_8;
    uint8_t _pad_0x15e[17474];
    uint32_t f0x45a0_32;
    uint32_t f0x45a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2e80_33) == 17832, "");

struct s_140dc2d50_0;
struct s_140dc2e80_1;

uint64_t sub_140dc2d50(struct s_140dc2d50_0 *a1);
int32_t sub_140dc2e70(uint32_t a1, struct s_140dc2e80_1 *a2);
int32_t sub_140dc2e80(uint32_t a1, struct s_140dc2e80_1 *a2);

#ifdef __cplusplus
}
#endif
