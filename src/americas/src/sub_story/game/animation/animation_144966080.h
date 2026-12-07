#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144966080_0 s_1402ca680_2

struct s_144966090_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144966090_16) == 24, "");
struct s_144966090_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144966090_32) == 12, "");

struct s_1402ca680_2;
struct s_144966090_16;

void sub_144966080(struct s_144966080_0 *a1, uint8_t a2);
struct s_144966090_16 *sub_144966090(void *a1);

#ifdef __cplusplus
}
#endif
