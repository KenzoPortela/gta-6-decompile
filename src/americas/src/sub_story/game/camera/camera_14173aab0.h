#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14173aab0_0 s_1400016d0_33
#define s_14173aab0_33 s_140082520_32
#define s_14173aab0_35 s_140001440_32
#define s_14173aab0_36 s_140003340_34
#define s_14173aab0_37 s_140003340_34

struct s_14173aab0_32 {
    uint8_t _pad_0x0[4984];
    union { uint32_t f0x1378_32; float f0x1378_f32; };
    uint8_t _pad_0x137c[276];
    union { uint32_t f0x1490_32; float f0x1490_f32; };
    uint8_t _pad_0x1494[8];
    uint32_t f0x149c_32;
    uint8_t _pad_0x14a0[2864];
    uint64_t f0x1fd0_64;
    uint8_t _pad_0x1fd8[2304];
    uint64_t f0x28d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aab0_32) == 10464, "");
struct s_14173aab0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aab0_34) == 108, "");
struct s_14173aab0_38 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aab0_38) == 1648, "");
struct s_14173aab0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aab0_39) == 40, "");
struct s_14173aab0_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aab0_40) == 108, "");

struct s_1400016d0_33;

int8_t sub_14173aab0(struct s_14173aab0_0 *a1, uint8_t a2, float a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
