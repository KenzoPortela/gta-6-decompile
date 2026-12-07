#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154f9f0_32 s_140001550_32
#define s_14154f9f0_33 s_140003a10_33
#define s_14154f9f0_34 s_140003fc0_33
#define s_14154f9f0_35 s_140003a10_33

struct s_14154f9f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t f0xc4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f9f0_0) == 197, "");

struct s_14154f9f0_0;

struct s_14154f9f0_0 *sub_14154f9f0(struct s_14154f9f0_0 *a1);

#ifdef __cplusplus
}
#endif
