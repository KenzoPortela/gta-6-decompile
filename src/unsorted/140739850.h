#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140739850_1 s_1400016d0_33
#define s_140739850_33 s_1400016d0_33
#define s_140739850_0 s_1402f0ce0_36
#define s_140739850_34 s_140377240_1
#define s_140739850_35 s_140001440_32
#define s_140739850_37 s_1404ca8a0_34

struct s_140739850_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[285];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[52];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[96];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[1320];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[10552];
    uint64_t f0x3040_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739850_32) == 12360, "");
struct s_140739850_36 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739850_36) == 4264, "");

struct s_1402f0ce0_36;
struct s_1400016d0_33;

void sub_140739850(struct s_140739850_0 *a1, struct s_140739850_1 *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
