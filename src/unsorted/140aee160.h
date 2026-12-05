#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140aee160_0 {
    uint8_t _pad_0x0[5600];
    uint64_t f0x15e0_64;
    uint32_t f0x15e8_32;
    uint8_t _pad_0x15ec[4];
    uint64_t f0x15f0_64;
    uint64_t f0x15f8_64;
    uint8_t _pad_0x1600[9728];
    uint64_t f0x3c00_64;
    uint64_t f0x3c08_64;
    uint32_t f0x3c10_32;
    uint8_t _pad_0x3c14[8];
    uint32_t f0x3c1c_32;
    uint8_t _pad_0x3c20[3200];
    uint64_t f0x48a0_64;
    uint32_t f0x48a8_32;
    uint8_t _pad_0x48ac[12];
    uint32_t f0x48b8_32;
    uint32_t f0x48bc_32;
    uint32_t f0x48c0_32;
    uint8_t _pad_0x48c4[4];
    uint64_t f0x48c8_64;
    uint8_t _pad_0x48d0[4800];
    uint64_t f0x5b90_64;
    uint32_t f0x5b98_32;
    uint8_t _pad_0x5b9c[12];
    uint32_t f0x5ba8_32;
    uint32_t f0x5bac_32;
    uint32_t f0x5bb0_32;
    uint8_t _pad_0x5bb4[4];
    uint64_t f0x5bb8_64;
    uint8_t _pad_0x5bc0[54400];
    uint64_t f0x13040_64;
    uint32_t f0x13048_32;
    uint8_t _pad_0x1304c[180];
    uint8_t f0x13100_8;
    uint8_t _pad_0x13101[7];
    uint64_t f0x13108_64;
    uint32_t f0x13110_32;
    uint8_t _pad_0x13114[4];
    uint64_t f0x13118_64;
    uint64_t f0x13120_64;
    uint32_t f0x13128_32;
    uint8_t _pad_0x1312c[8];
    uint32_t f0x13134_32;
    uint8_t _pad_0x13138[32];
    uint64_t f0x13158_64;
    uint64_t f0x13160_64;
    uint32_t f0x13168_32;
    uint8_t _pad_0x1316c[8];
    uint32_t f0x13174_32;
    uint8_t _pad_0x13178[72000];
    uint64_t f0x24ab8_64;
    uint32_t f0x24ac0_32;
    uint8_t _pad_0x24ac4[52];
    uint32_t f0x24af8_32;
    uint8_t _pad_0x24afc[4];
    uint64_t f0x24b00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee160_0) == 150280, "");

struct s_140aee160_0;

struct s_140aee160_0 *sub_140aee160(struct s_140aee160_0 *a1);

#ifdef __cplusplus
}
#endif
