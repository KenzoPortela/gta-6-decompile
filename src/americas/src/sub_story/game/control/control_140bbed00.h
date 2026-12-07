#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bbed00_32 s_140001550_32
#define s_140bbed00_33 s_140003a10_33

struct s_140bbed00_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t _pad_0x5e[2];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbed00_0) == 116, "");

struct s_140bbed00_0;

struct s_140bbed00_0 *sub_140bbed00(struct s_140bbed00_0 *a1);

#ifdef __cplusplus
}
#endif
