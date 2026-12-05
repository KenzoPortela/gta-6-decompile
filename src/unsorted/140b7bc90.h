#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b7bd30_32 s_140001440_32
#define s_140b7bd30_34 s_14067ae20_34

struct s_140b7bc90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7bc90_0) == 16, "");
struct s_140b7bc90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7bc90_32) == 16, "");
struct s_140b7bd30_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7bd30_0) == 160, "");
struct s_140b7bd30_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7bd30_1) == 12, "");
struct s_140b7bd30_16 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7bd30_16) == 84, "");
struct s_140b7bd30_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7bd30_33) == 128, "");
struct s_140b7bdd0_0 {
    uint8_t _pad_0x0[2496];
    uint64_t f0x9c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7bdd0_0) == 2504, "");

struct class_1465460e0;
struct s_140b7bc90_0;
struct s_140b7bd30_0;
struct s_140b7bd30_1;
struct s_140b7bd30_16;
struct s_140b7bdd0_0;

void sub_140b7bc90(struct s_140b7bc90_0 *a1);
uint64_t sub_140b7bd20(struct s_140b7bd30_0 *a1, struct s_140b7bd30_1 *a2);
struct s_140b7bd30_16 *sub_140b7bd30(struct s_140b7bd30_0 *a1, struct s_140b7bd30_1 *a2);
struct class_1465460e0 *sub_140b7bdd0(struct s_140b7bdd0_0 *a1);

#ifdef __cplusplus
}
#endif
