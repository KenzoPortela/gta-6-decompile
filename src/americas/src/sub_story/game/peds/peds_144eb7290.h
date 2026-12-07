#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eb7290_32 s_1401ee780_33
#define s_144eb7290_33 s_1403497a0_34
#define s_144eb7290_35 s_14007cb40_32
#define s_144eb7290_37 s_14007cb40_32
#define s_144eb7290_38 s_1400ca9a0_35

struct s_144eb7290_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb7290_0) == 56, "");
struct s_144eb7290_34 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb7290_34) == 584, "");
struct s_144eb7290_36 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb7290_36) == 88, "");

struct s_144eb7290_0;

void sub_144eb7290(struct s_144eb7290_0 *a1);

#ifdef __cplusplus
}
#endif
