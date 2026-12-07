#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142356180_34 s_140001830_35
#define s_142356180_35 s_140150ab0_32
#define s_142356180_36 s_140150ab0_32
#define s_142356180_37 s_140014c60_34

struct s_142356180_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142356180_1) == 168, "");
struct s_142356180_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142356180_32) == 32, "");
struct s_142356180_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142356180_33) == 41, "");
struct s_142356180_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142356180_38) == 24, "");

struct s_142356180_1;

void sub_142356180(uint64_t a1, struct s_142356180_1 *a2);

#ifdef __cplusplus
}
#endif
