#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408c6530_1 s_1400247d0_1
#define s_1408c6530_3 s_140040480_32
#define s_1408c6530_32 s_140001830_35
#define s_1408c6530_33 s_1400095e0_32
#define s_1408c6530_36 s_1400095e0_32
#define s_1408c6b30_32 s_14012e780_1
#define s_1408c6b30_33 s_1400535c0_34

struct s_1408c64a0_0 {
    uint8_t _pad_0x0[2176];
    uint64_t f0x880_64;
    uint64_t f0x888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c64a0_0) == 2192, "");
struct s_1408c6530_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[288];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[214];
    uint8_t f0x236_8;
    uint8_t f0x237_8;
    uint8_t f0x238_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6530_34) == 569, "");
struct s_1408c6530_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[288];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6530_35) == 352, "");
struct s_1408c6b30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6b30_0) == 72, "");
struct s_1408c6b30_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6b30_34) == 16, "");

struct s_1408c64a0_0;
struct s_1400247d0_1;
struct s_140040480_32;
struct s_1408c6b30_0;

void sub_1408c64a0(struct s_1408c64a0_0 *a1, void *a2, void *a3, void *a4);
void sub_1408c6530(void *a1, struct s_1408c6530_1 *a2, void *a3, struct s_1408c6530_3 *a4, uint64_t a5);
void sub_1408c6af0(uint32_t a1, void *a2);
void sub_1408c6b30(struct s_1408c6b30_0 *a1);

#ifdef __cplusplus
}
#endif
