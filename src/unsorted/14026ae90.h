#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026ae90_32 s_140051d40_34
#define s_14026ae90_33 s_140003c30_33

struct s_14026ae90_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ae90_1) == 56, "");

struct s_14026ae90_1;

extern const uint8_t g_146300e48[];

void class_1463ce850__vf5(uint64_t a1, struct s_14026ae90_1 *a2, float a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
