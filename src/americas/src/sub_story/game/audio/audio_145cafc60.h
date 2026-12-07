#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cafc60_32 s_140001550_32
#define s_145cafc60_33 s_140003a10_33
#define s_145cafc60_34 s_140003fc0_33
#define s_145cafc60_35 s_140003a10_33
#define s_145072400_1 s_1404e9720_34
#define s_1450caf90_0 s_1400016d0_33

struct s_145cafc60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[136];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[132];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cafc60_0) == 472, "");

struct s_1404e9720_34;
struct s_1400016d0_33;
struct s_145cafc60_0;

struct s_145cafc60_0 *sub_145cafc60(struct s_145cafc60_0 *a1, struct s_1450caf90_0 *a2, struct s_145072400_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
