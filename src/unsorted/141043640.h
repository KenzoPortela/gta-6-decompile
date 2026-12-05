#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141043640_0 s_1403d4aa0_0
#define s_141043640_32 s_140001550_32
#define s_141043640_33 s_140003a10_33
#define s_141043640_34 s_140003fc0_33
#define s_141043640_35 s_140003a10_33

struct s_141043640_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043640_1) == 120, "");

struct s_1403d4aa0_0;
struct s_141043640_1;

struct s_141043640_0 *sub_141043640(struct s_141043640_0 *a1, struct s_141043640_1 *a2);

#ifdef __cplusplus
}
#endif
