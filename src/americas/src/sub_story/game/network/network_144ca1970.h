#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ca1970_32 s_140001440_32
#define s_144ca1970_33 s_14086ab10_32

struct s_144ca1970_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca1970_0) == 16, "");

struct s_144ca1970_0;

uint64_t sub_144ca1970(struct s_144ca1970_0 *a1);

#ifdef __cplusplus
}
#endif
