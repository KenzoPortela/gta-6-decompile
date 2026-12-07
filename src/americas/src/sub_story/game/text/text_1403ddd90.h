#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403ddd90_33 s_140001440_32
#define s_1403ddd90_34 s_14013b010_35
#define s_1403ddd90_36 s_1400535c0_34

struct s_1403ddd90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ddd90_0) == 24, "");
struct s_1403ddd90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ddd90_32) == 40, "");
struct s_1403ddd90_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ddd90_35) == 48, "");

struct s_1403ddd90_0;

int8_t sub_1403ddd90(struct s_1403ddd90_0 *a1);

#ifdef __cplusplus
}
#endif
