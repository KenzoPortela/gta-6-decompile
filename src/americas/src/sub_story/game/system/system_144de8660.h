#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144de8660_0 s_140019b50_0
#define s_144de8660_33 s_140019b50_16
#define s_144de8710_2 s_1420ad210_0
#define s_144de8660_32 s_140001550_32
#define s_144de8660_34 s_140003a10_33
#define s_144de8660_35 s_140046740_34
#define s_144de8710_32 s_14029a420_1
#define s_144de8710_33 s_14029a420_1
#define s_144de8710_34 s_14029a420_1
#define s_144de8710_35 s_14029a420_1

struct s_144de8710_1 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[34];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[6];
    uint16_t f0xf2_16;
    uint8_t _pad_0xf4[44];
    uint8_t f0x120_8;
    uint8_t f0x121_8;
    uint8_t f0x122_8;
    uint8_t f0x123_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de8710_1) == 292, "");

struct s_140019b50_0;
struct s_144de8710_1;
struct s_1420ad210_0;

void sub_144de8660(struct s_144de8660_0 *a1, struct s_144de8710_2 *a2);
void sub_144de8710(void *a1, struct s_144de8710_1 *a2, struct s_144de8710_2 *a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
