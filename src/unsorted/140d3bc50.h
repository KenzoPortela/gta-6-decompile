#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d3bc50_32 s_140001550_32
#define s_140d3bc50_33 s_140003a10_33

struct s_140d3bc50_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[30];
    uint64_t f0x2a_64;
    uint8_t _pad_0x32[46];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3bc50_0) == 128, "");

struct s_140d3bc50_0;

struct s_140d3bc50_0 *sub_140d3bc50(struct s_140d3bc50_0 *a1);

#ifdef __cplusplus
}
#endif
