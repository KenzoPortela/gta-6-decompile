#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a77560_33 s_140001830_35
#define s_142a77560_34 s_140150ab0_32
#define s_142a77560_35 s_140150ab0_32
#define s_142a77560_36 s_140014c60_34

struct s_142a77560_0 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a77560_0) == 344, "");
struct s_142a77560_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a77560_1) == 40, "");
struct s_142a77560_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a77560_32) == 41, "");
struct s_142a77560_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a77560_37) == 24, "");

struct s_142a77560_0;
struct s_142a77560_1;

void sub_142a77560(struct s_142a77560_0 *a1, struct s_142a77560_1 *a2);

#ifdef __cplusplus
}
#endif
