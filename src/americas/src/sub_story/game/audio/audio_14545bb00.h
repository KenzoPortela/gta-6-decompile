#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14545bb00_0 s_14041b2e0_0

struct s_14545bb00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14545bb00_32) == 24, "");
struct s_14545bb00_33 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14545bb00_33) == 360, "");

struct s_14041b2e0_0;

void sub_14545bb00(struct s_14545bb00_0 *a1);

#ifdef __cplusplus
}
#endif
