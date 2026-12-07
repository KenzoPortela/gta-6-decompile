#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ab03e0_32 s_1442ee6e0_1
#define s_145ab03e0_2 s_14024a040_34
#define s_145ab03e0_35 s_140003fc0_36
#define s_145ab03e0_36 s_140003fc0_36
#define s_145ab03e0_37 s_140014c20_0
#define s_145ab03e0_38 s_1400027a0_34
#define s_145ab03e0_39 s_140003fc0_36
#define s_145ab03e0_41 s_140df2960_46
#define s_145ab03e0_42 s_14014ea90_34

struct s_145ab03e0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab03e0_1) == 72, "");
struct s_145ab03e0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab03e0_33) == 72, "");
struct s_145ab03e0_34 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[660];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[21];
    uint8_t f0x351_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab03e0_34) == 850, "");
struct s_145ab03e0_40 {
    uint8_t _pad_0x0[5904];
    uint64_t f0x1710_64;
    uint8_t _pad_0x1718[22352];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab03e0_40) == 28272, "");

struct s_145ab03e0_1;
struct s_14024a040_34;

void class_1465d5860__vf3(uint64_t a1, struct s_145ab03e0_1 *a2, struct s_145ab03e0_2 *a3);

#ifdef __cplusplus
}
#endif
