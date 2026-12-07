#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068f130_32 s_140001550_32

struct s_14068f130_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[143];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[2359];
    uint64_t f0xa00_64;
    uint64_t f0xa08_64;
    uint8_t _pad_0xa10[1664];
    uint8_t f0x1090_8;
    uint8_t _pad_0x1091[2179];
    uint32_t f0x1914_32;
    uint64_t f0x1918_64;
    uint8_t _pad_0x1920[8280];
    uint64_t f0x3978_64;
    uint8_t _pad_0x3980[8];
    uint32_t f0x3988_32;
    uint8_t f0x398c_8;
    uint8_t _pad_0x398d[3];
    uint64_t f0x3990_64;
    uint8_t _pad_0x3998[128];
    uint8_t f0x3a18_8;
    uint8_t _pad_0x3a19[63];
    uint64_t f0x3a58_64;
    uint8_t _pad_0x3a60[880];
    uint64_t f0x3dd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068f130_0) == 15832, "");

struct s_14068f130_0;
struct s_143e206e0_1;

extern uint8_t g_1498c1eb0[];

void *sub_14068f130(struct s_14068f130_0 *a1, struct s_143e206e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
