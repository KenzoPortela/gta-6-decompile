#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14255c580_32 s_1400016d0_33
#define s_14255c5e0_32 s_1400016d0_33
#define s_14255c580_0 s_14255c4a0_0
#define s_14255c5e0_33 s_14255c580_16
#define s_14255c650_0 s_140291a00_59
#define s_14255c650_1 s_140291a00_59
#define s_14255c680_32 s_140007210_32

struct s_14255c580_16 {
    uint8_t _pad_0x0[1916];
    uint8_t f0x77c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255c580_16) == 1917, "");
struct s_14255c5e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255c5e0_0) == 48, "");
struct s_14255c680_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[267];
    uint8_t f0x13b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255c680_0) == 316, "");

struct s_14255c4a0_0;
struct s_14255c580_16;
struct s_14255c5e0_0;
struct s_140291a00_59;
struct s_140291a00_59;
struct s_14255c680_0;

struct s_14255c580_16 *sub_14255c580(struct s_14255c580_0 *a1);
void sub_14255c5e0(struct s_14255c5e0_0 *a1);
void sub_14255c650(struct s_14255c650_0 *a1, struct s_14255c650_1 *a2);
int32_t sub_14255c680(struct s_14255c680_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
