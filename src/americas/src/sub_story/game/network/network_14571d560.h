#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14571d560_1 s_140e78ba0_32
#define s_14571d560_32 s_140e78ba0_32
#define s_14571d560_0 s_1400df830_33

struct s_14571d560_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571d560_33) == 40, "");

struct s_1400df830_33;
struct s_140e78ba0_32;

void sub_14571d560(struct s_14571d560_0 *a1, struct s_14571d560_1 *a2);

#ifdef __cplusplus
}
#endif
