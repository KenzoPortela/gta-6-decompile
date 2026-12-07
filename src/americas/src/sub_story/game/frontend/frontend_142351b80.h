#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142351b80_34 s_140001830_35
#define s_142351b80_35 s_140150ab0_32
#define s_142351b80_36 s_140150ab0_32
#define s_142351b80_37 s_140014c60_34

struct s_142351b80_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142351b80_32) == 32, "");
struct s_142351b80_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142351b80_33) == 41, "");
struct s_142351b80_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142351b80_38) == 24, "");
#define s_142351b80_0 class_1461bc9d0

#define s_142351b80_0 class_1461bc9d0
struct class_1461bc9d0;

void sub_142351b80(struct s_142351b80_0 *a1);

#ifdef __cplusplus
}
#endif
