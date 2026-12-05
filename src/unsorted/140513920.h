#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140513920_0 s_1400df830_32
#define s_140513980_0 s_1400ca9a0_35

struct s_140513920_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140513920_32) == 64, "");

struct s_1400df830_32;
struct s_1400ca9a0_35;

uint64_t sub_140513920(struct s_140513920_0 *a1, uint128_t a2);
void sub_140513980(struct s_140513980_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
