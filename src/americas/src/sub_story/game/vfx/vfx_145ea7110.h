#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea7110_32 s_140001550_32
#define s_145ea7110_33 s_140003a10_33
#define s_145ea7110_34 s_140003fc0_33
#define s_145ea7110_35 s_140003a10_33
#define s_145072400_1 s_1404e9720_34

struct s_145ea7110_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[24];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea7110_0) == 180, "");

struct s_1404e9720_34;
struct s_145ea7110_0;

struct s_145ea7110_0 *sub_145ea7110(struct s_145ea7110_0 *a1, struct s_145072400_1 *a2, uint32_t a3, float a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
